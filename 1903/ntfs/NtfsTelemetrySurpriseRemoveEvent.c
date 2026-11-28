/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent @ 0x1C022B690
 * Callers:
 *     NtfsPerformSurpriseRemoval @ 0x1C020E740 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

void NtfsTelemetrySurpriseRemoveEvent()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  unsigned int Data1; // [rsp+30h] [rbp-39h] BYREF
  __int64 v3; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v5; // [rsp+60h] [rbp-9h]
  __int64 v6; // [rsp+68h] [rbp-1h]
  const GUID *v7; // [rsp+70h] [rbp+7h]
  __int64 v8; // [rsp+78h] [rbp+Fh]
  unsigned int *p_Data1; // [rsp+80h] [rbp+17h]
  __int64 v10; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *Data4; // [rsp+90h] [rbp+27h]
  __int64 v12; // [rsp+98h] [rbp+2Fh]
  unsigned __int8 *v13; // [rsp+A0h] [rbp+37h]
  __int64 v14; // [rsp+A8h] [rbp+3Fh]

  if ( dword_1C008E078 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL) )
    {
      Data1 = v1[533].Data1;
      v5 = &v3;
      v7 = v1 + 484;
      p_Data1 = &Data1;
      Data4 = v1[531].Data4;
      v13 = v1[532].Data4;
      v3 = 0x1000000LL;
      v6 = 8LL;
      v8 = 16LL;
      v10 = 4LL;
      v12 = 16LL;
      v14 = 8LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C008E078, &unk_1C006746A, v0, v1, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
