/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent @ 0x1C01F84EC
 * Callers:
 *     NtfsPerformSurpriseRemoval @ 0x1C01DA49C (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

void NtfsTelemetrySurpriseRemoveEvent()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  unsigned int Data1; // [rsp+30h] [rbp-29h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp+7h]
  __int64 v5; // [rsp+68h] [rbp+Fh]
  unsigned int *p_Data1; // [rsp+70h] [rbp+17h]
  __int64 v7; // [rsp+78h] [rbp+1Fh]
  unsigned __int8 *v8; // [rsp+80h] [rbp+27h]
  __int64 v9; // [rsp+88h] [rbp+2Fh]
  unsigned __int8 *v10; // [rsp+90h] [rbp+37h]
  __int64 v11; // [rsp+98h] [rbp+3Fh]

  if ( dword_1C0086080 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL) )
    {
      Data1 = v1[515].Data1;
      Data4 = v1[466].Data4;
      p_Data1 = &Data1;
      v8 = v1[513].Data4;
      v10 = v1[514].Data4;
      v5 = 16LL;
      v7 = 4LL;
      v9 = 16LL;
      v11 = 8LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C0086080, &unk_1C006106A, v0, v1, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
