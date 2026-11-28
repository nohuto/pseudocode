/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C022AD3C
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C01F7628 (NtfsQueryFileLayout.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  BOOLEAN result; // al
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int Data1; // [rsp+30h] [rbp-39h] BYREF
  __int64 v5; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v7; // [rsp+60h] [rbp-9h]
  __int64 v8; // [rsp+68h] [rbp-1h]
  const GUID *v9; // [rsp+70h] [rbp+7h]
  __int64 v10; // [rsp+78h] [rbp+Fh]
  unsigned int *p_Data1; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *Data4; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+2Fh]
  unsigned __int8 *v15; // [rsp+A0h] [rbp+37h]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8532));
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8840) > qword_1C008F768 )
  {
    *(_QWORD *)(a1 + 8840) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C008E078 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
      if ( result )
      {
        Data1 = v3[533].Data1;
        v7 = &v5;
        v9 = v3 + 484;
        p_Data1 = &Data1;
        Data4 = v3[531].Data4;
        v15 = v3[532].Data4;
        v5 = 0x1000000LL;
        v8 = 8LL;
        v10 = 16LL;
        v12 = 4LL;
        v14 = 16LL;
        v16 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C008E078,
                 &unk_1C00673FA,
                 v2,
                 v3,
                 7u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
