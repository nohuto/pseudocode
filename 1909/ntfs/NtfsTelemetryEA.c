/*
 * XREFs of NtfsTelemetryEA @ 0x1C01000D4
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00FF7E0 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01010D0 (NtfsCommonSetEa.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned __int8 v5; // r10
  unsigned int Data1; // [rsp+30h] [rbp-49h] BYREF
  int v8; // [rsp+34h] [rbp-45h] BYREF
  __int64 v9; // [rsp+38h] [rbp-41h] BYREF
  char pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-19h]
  __int64 v12; // [rsp+68h] [rbp-11h]
  const GUID *v13; // [rsp+70h] [rbp-9h]
  __int64 v14; // [rsp+78h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  unsigned __int8 *Data4; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]
  unsigned __int8 *v19; // [rsp+A0h] [rbp+27h]
  __int64 v20; // [rsp+A8h] [rbp+2Fh]
  int *v21; // [rsp+B0h] [rbp+37h]
  __int64 v22; // [rsp+B8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8540));
    if ( v2 - *(_QWORD *)(a1 + 8856) <= qword_1C008F768 )
      return v2;
    *(_QWORD *)(a1 + 8856) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8536));
    if ( v2 - *(_QWORD *)(a1 + 8848) <= qword_1C008F768 )
      return v2;
    *(_QWORD *)(a1 + 8848) = v2;
  }
  if ( dword_1C008E078 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      Data1 = v4[533].Data1;
      v8 = v5;
      v11 = &v9;
      v13 = v4 + 484;
      p_Data1 = &Data1;
      Data4 = v4[531].Data4;
      v19 = v4[532].Data4;
      v21 = &v8;
      v9 = 0x1000000LL;
      v12 = 8LL;
      v14 = 16LL;
      v16 = 4LL;
      v18 = 16LL;
      v20 = 8LL;
      v22 = 4LL;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C008E078,
                     &unk_1C0067366,
                     v3,
                     v4,
                     8u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
