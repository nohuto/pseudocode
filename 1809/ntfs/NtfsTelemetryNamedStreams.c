/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C00B190C
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 i; // rax
  BOOLEAN result; // al
  const GUID *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  int v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  int *v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  __int64 v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  __int64 *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  for ( i = *(_QWORD *)(a1 + 8552); a2 > i; i = *(_QWORD *)(a1 + 8552) )
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8552), a2, i);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8824) > qword_1C00907C8 )
  {
    *(_QWORD *)(a1 + 8824) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C008F078 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F078, 0x400000000000uLL);
      if ( result )
      {
        v7 = *(_DWORD *)(v5 + 8520);
        v10 = v5 + 7744;
        v12 = &v7;
        v14 = v5 + 8496;
        v16 = v5 + 8512;
        v18 = &v8;
        v8 = v6;
        v11 = 16LL;
        v13 = 4LL;
        v15 = 16LL;
        v17 = 8LL;
        v19 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C008F078,
                 &unk_1C00684B4,
                 v4,
                 (LPCGUID)v5,
                 7u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
