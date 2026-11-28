/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800D49A4
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D4380 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800D91B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800BFF90 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800D69B0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800DBE4C (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800DC19C (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024CB00 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  _QWORD *v3; // rbx
  unsigned int v4; // esi
  const wchar_t *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  const wchar_t *v9; // rax
  int v10; // eax
  const wchar_t *v12; // [rsp+50h] [rbp+20h] BYREF
  const wchar_t **v13; // [rsp+58h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+60h] [rbp+30h] BYREF

  v12 = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v14 = &SystemSettings::DataModel::g_licensingDataLock;
  v2 = *((_DWORD *)this + 495);
  if ( v2 < 0 )
  {
    v3 = (_QWORD *)((char *)this + 2000);
    if ( (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
                v2,
                (unsigned __int16 **)this + 249,
                (unsigned __int16 **)this + 250) >= 0 )
    {
      *((_DWORD *)this + 496) = 1;
      v4 = 0;
      goto LABEL_32;
    }
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 26) + 4LL) )
  {
    v6 = *((unsigned int *)this + 56);
    if ( (unsigned int)v6 <= 0x12 )
    {
      v7 = 262340;
      if ( _bittest(&v7, v6) )
      {
        v8 = *((unsigned int *)this + 54);
LABEL_9:
        CLicensingMappings::MapActivationErrorTypeToContent(v8, *((unsigned int *)this + 485), &v12);
LABEL_14:
        v5 = v12;
        goto LABEL_15;
      }
    }
    if ( (_DWORD)v6 == 9 )
    {
      v8 = *((unsigned int *)this + 54);
      if ( (_DWORD)v8 )
        goto LABEL_9;
      v6 = 9LL;
    }
    CLicensingMappings::MapNotificationIDToContent(v6, &v12);
    goto LABEL_14;
  }
  v5 = L"SystemSettings_Activation_TOKEN_ERROR";
LABEL_15:
  if ( *((_DWORD *)this + 453) )
  {
    if ( !wcscmp_0(v5, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
    {
      v5 = L"SystemSettings_Activation_TOKEN";
    }
    else if ( !wcscmp_0(v5, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT") )
    {
      v5 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    }
    else
    {
      v9 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
      if ( *((_DWORD *)this + 496) == 1 )
        v9 = v5;
      v5 = v9;
    }
  }
  v10 = *((_DWORD *)this + 495);
  switch ( v10 )
  {
    case -1073417711:
      v5 = L"SystemSettings_Activation_HARDWARE_ID_CHANGED";
      break;
    case -1073417709:
      v5 = L"SystemSettings_Activation_NO_KEY_FOUND";
      break;
    case -1073417708:
      v5 = L"SystemSettings_Activation_DOWNLEVEL_SETUPKEY";
      break;
    case -1073417707:
      v5 = L"SystemSettings_Activation_BIOS_KEY";
      break;
  }
  *((_QWORD *)this + 237) = v5;
  v3 = (_QWORD *)((char *)this + 2000);
  v4 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 250);
LABEL_32:
  *((_QWORD *)this + 239) = *v3;
  *((_BYTE *)this + 2009) = 0;
  LODWORD(v12) = 0;
  v13 = &v12;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (__int64)this + 40,
    (unsigned int **)&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return v4;
}
