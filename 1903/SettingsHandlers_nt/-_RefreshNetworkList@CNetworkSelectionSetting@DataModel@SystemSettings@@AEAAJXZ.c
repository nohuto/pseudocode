/*
 * XREFs of ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801081D4
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1801048C0 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x180104920 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180107B68 (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x18010546C (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x180106CF0 (-_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z.c)
 *     ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180107038 (-_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010CEE0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x18010F414 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_RefreshNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  int WcmProperties; // edi
  int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  char v7; // [rsp+40h] [rbp+8h] BYREF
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
               &v7,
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
              (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this + 64),
              (const WCHAR *)&stru_1802EE5F0,
              v4);
            SystemSettings::DataModel::CSettingBase::OnValueChanged(
              (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this + 64),
              L"PossibleValues",
              v5);
          }
          if ( psa )
            SafeArrayDestroy(psa);
        }
      }
    }
  }
  return (unsigned int)WcmProperties;
}
