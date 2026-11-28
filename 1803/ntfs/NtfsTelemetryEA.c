/*
 * XREFs of NtfsTelemetryEA @ 0x1C00B2048
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00B20D4 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00CD050 (NtfsCommonQueryEa.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned __int8 v5; // r10
  unsigned int Data1; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+34h] [rbp-35h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  unsigned __int8 *v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  int *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8252));
    if ( v2 - *(_QWORD *)(a1 + 8568) <= qword_1C0087688 )
      return v2;
    *(_QWORD *)(a1 + 8568) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8248));
    if ( v2 - *(_QWORD *)(a1 + 8560) <= qword_1C0087688 )
      return v2;
    *(_QWORD *)(a1 + 8560) = v2;
  }
  if ( dword_1C0086080 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      Data1 = v4[515].Data1;
      v8 = v5;
      Data4 = v4[466].Data4;
      p_Data1 = &Data1;
      v14 = v4[513].Data4;
      v16 = v4[514].Data4;
      v18 = &v8;
      v11 = 16LL;
      v13 = 4LL;
      v15 = 16LL;
      v17 = 8LL;
      v19 = 4LL;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0086080,
                     &unk_1C0060F46,
                     v3,
                     v4,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
