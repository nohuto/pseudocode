/*
 * XREFs of EEL_DplStateChange_WriteEvent @ 0x1C026528C
 * Callers:
 *     EEL_EtwEventHandler @ 0x1C015B310 (EEL_EtwEventHandler.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1C0021C90 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     EEL_LogInternalError @ 0x1C0265350 (EEL_LogInternalError.c)
 */

TLG_STATUS __fastcall EEL_DplStateChange_WriteEvent(int a1)
{
  TLG_STATUS result; // eax
  const WCHAR *v2; // rdx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  int v5; // [rsp+30h] [rbp-29h] BYREF
  int v6; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  int *v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  if ( a1 == 1 )
  {
    v2 = L"Locked";
  }
  else
  {
    if ( a1 )
      return EEL_LogInternalError();
    v2 = (const WCHAR *)L"Unlocked";
  }
  if ( dword_1C008E0B0 > 5u )
  {
    v5 = 0;
    v6 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, v2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, 0LL);
    v11 = 4LL;
    v12 = &v6;
    v10 = &v5;
    v13 = 4LL;
    return TlgWrite((TraceLoggingHProvider)&dword_1C008E0B0, &unk_1C0069BEF, v3, v4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
