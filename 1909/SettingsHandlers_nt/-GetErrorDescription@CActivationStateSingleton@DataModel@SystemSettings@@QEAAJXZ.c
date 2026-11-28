/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800F1774
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F1150 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800F5FB0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     wcscmp_0 @ 0x1800A1422 (wcscmp_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800F3810 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800F8AE8 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800F8E18 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18021E240 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  unsigned int v3; // esi
  const wchar_t *v4; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  const wchar_t *v8; // rax
  int v9; // eax
  const wchar_t *v11; // [rsp+50h] [rbp+20h] BYREF
  const wchar_t **v12; // [rsp+58h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+30h] BYREF

  v11 = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v13 = &SystemSettings::DataModel::g_licensingDataLock;
  v2 = *((_DWORD *)this + 495);
  if ( v2 < 0
    && (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
              v2,
              (unsigned __int16 **)this + 249,
              (unsigned __int16 **)this + 250) >= 0 )
  {
    *((_DWORD *)this + 496) = 1;
    *((_QWORD *)this + 239) = *((_QWORD *)this + 250);
    v3 = 0;
    goto LABEL_32;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 26) + 4LL) )
  {
    v5 = *((unsigned int *)this + 56);
    if ( (unsigned int)v5 <= 0x12 )
    {
      v6 = 262340;
      if ( _bittest(&v6, v5) )
      {
        v7 = *((unsigned int *)this + 54);
LABEL_9:
        CLicensingMappings::MapActivationErrorTypeToContent(v7, *((unsigned int *)this + 485), &v11);
LABEL_14:
        v4 = v11;
        goto LABEL_15;
      }
    }
    if ( (_DWORD)v5 == 9 )
    {
      v7 = *((unsigned int *)this + 54);
      if ( (_DWORD)v7 )
        goto LABEL_9;
      v5 = 9LL;
    }
    CLicensingMappings::MapNotificationIDToContent(v5, &v11);
    goto LABEL_14;
  }
  v4 = L"SystemSettings_Activation_TOKEN_ERROR";
LABEL_15:
  if ( *((_DWORD *)this + 453) )
  {
    if ( !wcscmp_0(v4, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
    {
      v4 = L"SystemSettings_Activation_TOKEN";
    }
    else if ( !wcscmp_0(v4, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT") )
    {
      v4 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    }
    else
    {
      v8 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
      if ( *((_DWORD *)this + 496) == 1 )
        v8 = v4;
      v4 = v8;
    }
  }
  v9 = *((_DWORD *)this + 495);
  switch ( v9 )
  {
    case -1073417711:
      v4 = L"SystemSettings_Activation_HARDWARE_ID_CHANGED";
      break;
    case -1073417709:
      v4 = L"SystemSettings_Activation_NO_KEY_FOUND";
      break;
    case -1073417708:
      v4 = L"SystemSettings_Activation_DOWNLEVEL_SETUPKEY";
      break;
    case -1073417707:
      v4 = L"SystemSettings_Activation_BIOS_KEY";
      break;
  }
  *((_QWORD *)this + 237) = v4;
  v3 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 250);
  *((_QWORD *)this + 239) = *((_QWORD *)this + 250);
LABEL_32:
  *((_BYTE *)this + 2009) = 0;
  LODWORD(v11) = 0;
  v12 = &v11;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)this + 40,
    (unsigned int **)&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v3;
}
