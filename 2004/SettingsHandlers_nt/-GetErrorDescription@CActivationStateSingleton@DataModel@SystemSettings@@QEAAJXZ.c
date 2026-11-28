/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180082314
 * Callers:
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180082000 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x180085C80 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180082524 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ??$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@Z @ 0x18008C83C (--$_Notify@V_lambda_b1a274ff5abfca6f99e0c4271078b3cc_@@@-$CSingletonHelper@W4ActivationCompletio.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x1800911E0 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x180091388 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18021158C (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     wcscmp_0 @ 0x18023B9F2 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  int v2; // ecx
  _QWORD *v3; // rdi
  unsigned int v4; // ebp
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  wchar_t *v9; // rdi
  __int64 v10; // rcx
  const wchar_t *v11; // rax
  int v12; // eax
  wchar_t *String1; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v15[4]; // [rsp+28h] [rbp-20h] BYREF

  v15[1] = -2LL;
  String1 = 0LL;
  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v15[2] = &SystemSettings::DataModel::g_licensingDataLock;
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
      goto LABEL_36;
    }
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 26) + 4LL) )
    goto LABEL_16;
  v5 = *((unsigned int *)this + 56);
  if ( (unsigned int)v5 <= 0x12 )
  {
    v6 = 262340;
    if ( _bittest(&v6, v5) )
    {
      v7 = *((unsigned int *)this + 54);
      if ( !(_DWORD)v7 )
        goto LABEL_21;
      goto LABEL_11;
    }
  }
  if ( (_DWORD)v5 == 9 )
  {
    v7 = *((unsigned int *)this + 54);
    if ( (_DWORD)v7 )
    {
LABEL_11:
      v8 = CLicensingMappings::MapActivationErrorTypeToContent(v7, *((unsigned int *)this + 485), &String1);
LABEL_14:
      if ( v8 >= 0 )
      {
        v9 = String1;
        if ( String1 )
          goto LABEL_17;
      }
      goto LABEL_16;
    }
    v5 = 9LL;
LABEL_13:
    v8 = CLicensingMappings::MapNotificationIDToContent(v5, &String1);
    goto LABEL_14;
  }
  if ( (_DWORD)v5 )
    goto LABEL_13;
LABEL_21:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
LABEL_16:
  v9 = (wchar_t *)L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
LABEL_17:
  if ( *((_DWORD *)this + 453) )
  {
    if ( !wcscmp_0(v9, L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT") )
    {
      v9 = L"SystemSettings_Activation_TOKEN";
    }
    else if ( !wcscmp_0(v9, L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT") )
    {
      v9 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    }
    else
    {
      v11 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
      if ( *((_DWORD *)this + 496) == 1 )
        v11 = v9;
      v9 = (wchar_t *)v11;
    }
  }
  v12 = *((_DWORD *)this + 495);
  switch ( v12 )
  {
    case -1073417711:
      v9 = L"SystemSettings_Activation_HARDWARE_ID_CHANGED";
      break;
    case -1073417709:
      v9 = L"SystemSettings_Activation_NO_KEY_FOUND";
      break;
    case -1073417708:
      v9 = L"SystemSettings_Activation_DOWNLEVEL_SETUPKEY";
      break;
    case -1073417707:
      v9 = L"SystemSettings_Activation_BIOS_KEY";
      break;
  }
  *((_QWORD *)this + 237) = v9;
  v3 = (_QWORD *)((char *)this + 2000);
  v4 = SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(this, (unsigned __int16 **)this + 250);
LABEL_36:
  *((_QWORD *)this + 239) = *v3;
  *((_BYTE *)this + 2009) = 0;
  LODWORD(String1) = 0;
  v15[0] = &String1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::_Notify<_lambda_b1a274ff5abfca6f99e0c4271078b3cc_>(
    (char *)this + 40,
    v15);
  LeaveCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  return v4;
}
