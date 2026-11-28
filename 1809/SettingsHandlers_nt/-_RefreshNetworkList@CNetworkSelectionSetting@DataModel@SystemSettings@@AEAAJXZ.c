/*
 * XREFs of ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EC2C0
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800E8970 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x1800E89D0 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EBC54 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1800E951C (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x1800EAD98 (-_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z.c)
 *     ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800EB0F0 (-_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800F0F30 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800F3484 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  int WcmProperties; // edi
  int v3; // eax
  char v5; // [rsp+40h] [rbp+8h] BYREF
  SAFEARRAY *psa; // [rsp+48h] [rbp+10h] BYREF

  *((_QWORD *)this + 115) = 0LL;
  *((_BYTE *)this + 970) = 0;
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll((__int64)this + 872);
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 35),
                    3LL,
                    (char *)this + 288);
  if ( WcmProperties >= 0 )
  {
    WcmProperties = GetMbnInterface((GUID *)this + 18, (struct IMbnInterface **)this + 116);
    if ( WcmProperties >= 0 )
    {
      if ( SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(this) )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, char *, SAFEARRAY **))(**((_QWORD **)this + 116) + 88LL))(
               *((_QWORD *)this + 116),
               &v5,
               &psa);
        WcmProperties = v3;
        if ( v3 < 0 )
        {
          if ( v3 == -2147483638 || v3 == -2141945332 )
            return 0;
        }
        else
        {
          WcmProperties = SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(this, psa);
          if ( WcmProperties >= 0 )
          {
            *((_BYTE *)this + 970) = 1;
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (RTL_SRWLOCK *)this + 8,
              (const WCHAR *)&stru_18034FDA8);
            SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 8, L"PossibleValues");
          }
          if ( psa )
            SafeArrayDestroy(psa);
        }
      }
    }
  }
  return (unsigned int)WcmProperties;
}
