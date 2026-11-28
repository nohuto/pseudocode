/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C9758
 * Callers:
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C91A0 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800CD760 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     wcscmp_0 @ 0x18007D9F2 (wcscmp_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800CB2C0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800D0318 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800D0658 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1801DBE80 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024C3DC (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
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
  const wchar_t *v11; // [rsp+50h] [rbp+20h] BYREF
  const wchar_t **v12; // [rsp+58h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+30h] BYREF

  v11 = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v13 = &SystemSettings::DataModel::g_licensingDataLock;
  v2 = *((_DWORD *)this + 493);
  if ( v2 < 0 )
  {
    v3 = (_QWORD *)((char *)this + 1992);
    if ( (int)CEMErrorHandler::GetActivationErrorDetailsFromCloud(
                v2,
                (unsigned __int16 **)this + 248,
                (unsigned __int16 **)this + 249) >= 0 )
    {
      *((_DWORD *)this + 494) = 1;
      v4 = 0;
      goto LABEL_24;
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
        CLicensingMappings::MapActivationErrorTypeToContent(v8, *((unsigned int *)this + 485), &v11);
LABEL_14:
        v5 = v11;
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
    CLicensingMappings::MapNotificationIDToContent(v6, &v11);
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
      if ( *((_DWORD *)this + 494) == 1 )
        v9 = v5;
      v5 = v9;
    }
  }
  *((_QWORD *)this + 237) = v5;
  v3 = (_QWORD *)((char *)this + 1992);
  v4 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 249);
LABEL_24:
  *((_QWORD *)this + 239) = *v3;
  *((_BYTE *)this + 2001) = 0;
  LODWORD(v11) = 0;
  v12 = &v11;
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
    (char *)this + 40,
    &v12);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v4;
}
