/*
 * XREFs of NtfsTelemetryCreateFile @ 0x1C013FED8
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // r10
  bool v10; // zf
  __int64 v11; // rax
  int v12; // ecx
  bool v14; // [rsp+38h] [rbp-79h] BYREF
  int v15; // [rsp+3Ch] [rbp-75h] BYREF
  int v16; // [rsp+40h] [rbp-71h] BYREF
  int v17; // [rsp+44h] [rbp-6Dh] BYREF
  __int64 v18; // [rsp+48h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-39h]
  __int64 v21; // [rsp+80h] [rbp-31h]
  __int64 v22; // [rsp+88h] [rbp-29h]
  __int64 v23; // [rsp+90h] [rbp-21h]
  int *v24; // [rsp+98h] [rbp-19h]
  __int64 v25; // [rsp+A0h] [rbp-11h]
  __int64 v26; // [rsp+A8h] [rbp-9h]
  __int64 v27; // [rsp+B0h] [rbp-1h]
  __int64 v28; // [rsp+B8h] [rbp+7h]
  __int64 v29; // [rsp+C0h] [rbp+Fh]
  bool *v30; // [rsp+C8h] [rbp+17h]
  __int64 v31; // [rsp+D0h] [rbp+1Fh]
  int *v32; // [rsp+D8h] [rbp+27h]
  __int64 v33; // [rsp+E0h] [rbp+2Fh]
  int *v34; // [rsp+E8h] [rbp+37h]
  __int64 v35; // [rsp+F0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+110h] [rbp+5Fh] BYREF

  v3 = &retaddr;
  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 )
  {
    LOBYTE(v3) = IoIsSystemThread(KeGetCurrentThread());
    if ( !(_BYTE)v3 )
    {
      if ( a2 )
      {
        v3 = *(_UNKNOWN ***)(a2 + 96);
        if ( v3 )
        {
          LODWORD(v3) = *((_DWORD *)v3 + 44);
          if ( ((unsigned int)v3 & 0x10000000) == 0 )
          {
            LOBYTE(v3) = MEMORY[0xFFFFF78000000014];
            if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8896) > qword_1C008F768 )
            {
              *(_QWORD *)(a1 + 8896) = MEMORY[0xFFFFF78000000014];
              if ( dword_1C008E078 > 4u )
              {
                LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E078, 0x400000000000uLL);
                if ( (_BYTE)v3 )
                {
                  v10 = *(_QWORD *)(a2 + 168) == (_QWORD)v8;
                  v15 = *(_DWORD *)(a1 + 8528);
                  v11 = *(_QWORD *)(a2 + 96);
                  v14 = !v10;
                  v18 = 0x1000000LL;
                  v12 = *(_DWORD *)(v11 + 176);
                  v20 = &v18;
                  v22 = a1 + 7744;
                  v24 = &v15;
                  v26 = a1 + 8504;
                  v28 = a1 + 8520;
                  v30 = &v14;
                  v32 = &v16;
                  v34 = &v17;
                  v16 = v12;
                  v17 = a3;
                  v21 = 8LL;
                  v23 = 16LL;
                  v25 = v9;
                  v27 = 16LL;
                  v29 = 8LL;
                  v31 = 1LL;
                  v33 = v9;
                  v35 = v9;
                  LOBYTE(v3) = TlgWrite(
                                 (TraceLoggingHProvider)&dword_1C008E078,
                                 &unk_1C0067106,
                                 v7,
                                 v8,
                                 0xAu,
                                 (EVENT_DATA_DESCRIPTOR *)pData);
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
