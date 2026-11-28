/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent @ 0x1C0220538
 * Callers:
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

void NtfsTelemetrySurpriseRemoveEvent()
{
  const GUID *v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v4; // [rsp+60h] [rbp+7h]
  __int64 v5; // [rsp+68h] [rbp+Fh]
  int *v6; // [rsp+70h] [rbp+17h]
  __int64 v7; // [rsp+78h] [rbp+1Fh]
  __int64 v8; // [rsp+80h] [rbp+27h]
  __int64 v9; // [rsp+88h] [rbp+2Fh]
  __int64 v10; // [rsp+90h] [rbp+37h]
  __int64 v11; // [rsp+98h] [rbp+3Fh]

  if ( dword_1C008F078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x400000000000uLL) )
    {
      v2 = *(_DWORD *)(v1 + 8520);
      v4 = v1 + 7744;
      v6 = &v2;
      v8 = v1 + 8496;
      v10 = v1 + 8512;
      v5 = 16LL;
      v7 = 4LL;
      v9 = 16LL;
      v11 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C008F078,
        &unk_1C0068510,
        v0,
        (LPCGUID)v1,
        6u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
