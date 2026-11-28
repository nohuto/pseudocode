/*
 * XREFs of OlmIncrementRscConnectionCount @ 0x1C0040610
 * Callers:
 *     TcpTcbExtractDatagram @ 0x1C0025AF0 (TcpTcbExtractDatagram.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 */

char __fastcall OlmIncrementRscConnectionCount(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9
  const GUID *v3; // r8
  __int64 v4; // r9
  UINT32 cData; // r10d
  int v6; // eax
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  UINT32 v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  UINT32 v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(_QWORD *)(a1 + 720);
  if ( v1 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v1 + 8) + 24LL);
    LODWORD(v1) = _InterlockedIncrement((volatile signed __int32 *)(v2 + 144));
    if ( (_DWORD)v1 == 1 )
    {
      LODWORD(v1) = *(_DWORD *)(v2 + 104);
      if ( (v1 & 4) == 0 )
      {
        LODWORD(v1) = v1 | 4;
        *(_DWORD *)(v2 + 104) = v1;
        if ( hProvider > 5u )
        {
          LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL);
          if ( (_BYTE)v1 )
          {
            v6 = *(_DWORD *)(v4 + 100);
            v13 = 0;
            v16 = 0;
            v8 = v6;
            v9 = *(unsigned __int16 *)(v4 + 90);
            v11 = &v8;
            v14 = &v9;
            v12 = cData;
            v15 = cData;
            LOBYTE(v1) = TlgWrite(
                           (TraceLoggingHProvider)&hProvider,
                           &unk_1C01D23DD,
                           v3,
                           (LPCGUID)v4,
                           cData,
                           (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
  return v1;
}
