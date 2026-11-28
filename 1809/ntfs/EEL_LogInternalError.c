/*
 * XREFs of EEL_LogInternalError @ 0x1C025AE8C
 * Callers:
 *     EEL_DplStateChange_WriteEvent @ 0x1C025ADC8 (EEL_DplStateChange_WriteEvent.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C0001008 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

TLG_STATUS EEL_LogInternalError()
{
  LPCGUID v0; // r8
  LPCGUID v1; // r9
  UINT32 cData; // r10d
  TLG_STATUS result; // eax
  int v4; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v6; // [rsp+60h] [rbp-38h]
  int v7; // [rsp+68h] [rbp-30h]
  int v8; // [rsp+6Ch] [rbp-2Ch]
  __int64 v9; // [rsp+70h] [rbp-28h] BYREF

  if ( dword_1C008F0E8 > 5u )
  {
    v4 = -2147418113;
    v6 = &v4;
    v7 = 4;
    v8 = 0;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v9, L"Invalid value for Dpl State");
    return TlgWrite(
             (TraceLoggingHProvider)&dword_1C008F0E8,
             &unk_1C006B5A0,
             v0,
             v1,
             cData,
             (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
