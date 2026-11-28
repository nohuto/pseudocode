/*
 * XREFs of ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1800D8734
 * Callers:
 *     ?GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D8480 (-GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800D85A0 (-HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8C20 (-get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8D20 (-get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800122AC (LUAIsUserUACAdmin.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800E3F10 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800E6990 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize(
        SystemSettings::DataModel::CNetSetMeteredConnection *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int WcmProperties; // edi
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*((void **)this + 31));
  }
  v2 = *((_QWORD *)this + 15);
  v3 = *((_QWORD *)this + 31);
  *((_BYTE *)this + 241) = 0;
  *((_BYTE *)this + 243) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    v3,
                    *(unsigned int *)(v2 + 32),
                    (char *)this + 256);
  if ( WcmProperties >= 0 )
  {
    v5 = *(unsigned int *)(*((_QWORD *)this + 15) + 32LL);
    if ( (_DWORD)v5 == 3 || (unsigned int)(*((_DWORD *)this + 69) - 2) <= 1 )
    {
      v7 = *((_OWORD *)this + 16);
      WcmProperties = IsMeteredConnection(v5, &v7, (char *)this + 243);
      if ( WcmProperties >= 0 )
        *((_BYTE *)this + 241) = 1;
    }
  }
  v8 = 1;
  LUAIsUserUACAdmin(&v8);
  *((_BYTE *)this + 242) = v8 != 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)L"IsApplicable");
  return (unsigned int)WcmProperties;
}
