/*
 * XREFs of SetLocaleInfoW @ 0x1800C5030
 * Callers:
 *     <none>
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetModuleFileNameW @ 0x180064E50 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800C36B8 (NlsGetEtwStringByteSize.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     NlsEventDataDescCreate @ 0x1800CDC70 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CDDE0 (NlsWriteEtwEvent.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  LCID *v4; // rsi
  DWORD v5; // ecx
  int UniqueProcess; // ecx
  int EtwStringByteSize; // eax
  int v8; // eax
  LCTYPE Buffer; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG RegHandle; // [rsp+40h] [rbp-C0h] BYREF
  LCID v13; // [rsp+48h] [rbp-B8h] BYREF
  int *v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+5Ch] [rbp-A4h]
  WCHAR *v17; // [rsp+60h] [rbp-A0h] BYREF
  int v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+6Ch] [rbp-94h]
  LCID *v20; // [rsp+70h] [rbp-90h]
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  LCTYPE *p_Buffer; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  LPCWSTR v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  WCHAR Filename[512]; // [rsp+A0h] [rbp-60h] BYREF

  RegHandle = 0LL;
  v13 = Locale;
  Buffer = LCType;
  v4 = NlsValidateLocale(&v13, 0LL, (__int64)lpLCData);
  if ( !v4 || !lpLCData )
  {
    v5 = 87;
    goto LABEL_13;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled((__int64)L"PreventUserOverrides", 1) )
  {
    NlsEventDataDescCreate(&v14, 1LL, &v11, 4LL);
    NlsEventDataDescCreate(&v17, 0LL, Filename, 1024LL);
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_USER_OVERRIDE, 2LL, &v14);
    v5 = 1260;
LABEL_13:
    SetLastError_0(v5);
    return 0;
  }
  Buffer &= ~0x40000000u;
  if ( !(unsigned int)SetLocaleInfoHelper(v4, Buffer, (wchar_t *)lpLCData) )
    return 0;
  if ( !EtwEventRegister(&NLS_ETW_PROVIDER, 0LL, 0LL, &RegHandle)
    && EtwEventEnabled(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO) )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x200u) )
    {
      UniqueProcess = (int)NtCurrentTeb()->ClientId.UniqueProcess;
      v16 = 0;
      v14 = &v11;
      v11 = UniqueProcess;
      v17 = Filename;
      v15 = 4;
      EtwStringByteSize = NlsGetEtwStringByteSize((__int64)Filename);
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v18 = EtwStringByteSize;
      p_Buffer = &Buffer;
      v20 = v4;
      v21 = 4;
      v24 = 4;
      v26 = lpLCData;
      v8 = NlsGetEtwStringByteSize((__int64)lpLCData);
      v28 = 0;
      v27 = v8;
      NlsWriteEtwEvent(RegHandle, &NLS_ETW_EVENT_SET_LOCALE_INFO, 5LL, &v14);
    }
    EtwEventUnregister(RegHandle);
  }
  RtlPublishWnfStateData(WNF_NLS_LOCALE_INFO_CHANGED, 0LL, &Buffer, 4u, 0LL);
  return 1;
}
