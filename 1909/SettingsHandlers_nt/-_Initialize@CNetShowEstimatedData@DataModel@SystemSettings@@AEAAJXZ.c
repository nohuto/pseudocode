/*
 * XREFs of ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x1801018C4
 * Callers:
 *     ?GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ @ 0x1801014D0 (-GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180101600 (-HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventD.c)
 *     ?get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180101D20 (-get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801000B0 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010D8B0 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x18010F8F4 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::_Initialize(
        SystemSettings::DataModel::CNetShowEstimatedData *this)
{
  __int64 v2; // rax
  int WcmProperties; // edi
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned int v6; // r8d
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 31),
      (__int64)this);
  }
  v2 = *((_QWORD *)this + 15);
  *(_WORD *)((char *)this + 241) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 31),
                    *(unsigned int *)(v2 + 32),
                    (char *)this + 256);
  if ( WcmProperties >= 0
    && (*(_DWORD *)(*((_QWORD *)this + 15) + 32LL) == 3 || (unsigned int)(*((_DWORD *)this + 69) - 2) <= 1) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 105);
    WcmProperties = GetDataUsageHelper(
                      *(unsigned int *)(*((_QWORD *)this + 15) + 32LL),
                      (char *)this + 256,
                      (char *)this + 840,
                      (char *)this + 848);
    if ( WcmProperties >= 0 )
    {
      v5 = *((_QWORD *)this + 105);
      *((_BYTE *)this + 241) = 1;
      WcmProperties = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v8);
      if ( WcmProperties >= 0 )
        *((_BYTE *)this + 242) = v8 == 1;
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, L"Value", v4);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)&stru_18028C4F8, v6);
  return (unsigned int)WcmProperties;
}
