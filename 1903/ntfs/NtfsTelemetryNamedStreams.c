/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C00B05B4
 * Callers:
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0022708 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0022734 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 i; // rax
  BOOLEAN result; // al
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r10
  unsigned int Data1; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h] BYREF
  __int64 v9; // [rsp+40h] [rbp-49h] BYREF
  char pData[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v11; // [rsp+70h] [rbp-19h]
  __int64 v12; // [rsp+78h] [rbp-11h]
  const GUID *v13; // [rsp+80h] [rbp-9h]
  __int64 v14; // [rsp+88h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+90h] [rbp+7h]
  __int64 v16; // [rsp+98h] [rbp+Fh]
  unsigned __int8 *Data4; // [rsp+A0h] [rbp+17h]
  __int64 v18; // [rsp+A8h] [rbp+1Fh]
  unsigned __int8 *v19; // [rsp+B0h] [rbp+27h]
  __int64 v20; // [rsp+B8h] [rbp+2Fh]
  __int64 *v21; // [rsp+C0h] [rbp+37h]
  __int64 v22; // [rsp+C8h] [rbp+3Fh]

  for ( i = *(_QWORD *)(a1 + 8560); a2 > i; i = *(_QWORD *)(a1 + 8560) )
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8560), a2, i);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8832) > qword_1C008F768 )
  {
    *(_QWORD *)(a1 + 8832) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C008E078 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
      if ( result )
      {
        Data1 = v5[533].Data1;
        v11 = &v8;
        v13 = v5 + 484;
        p_Data1 = &Data1;
        Data4 = v5[531].Data4;
        v19 = v5[532].Data4;
        v21 = &v9;
        v8 = 0x1000000LL;
        v9 = v6;
        v12 = 8LL;
        v14 = 16LL;
        v16 = 4LL;
        v18 = 16LL;
        v20 = 8LL;
        v22 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C008E078,
                 &unk_1C00673FE,
                 v4,
                 v5,
                 8u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
