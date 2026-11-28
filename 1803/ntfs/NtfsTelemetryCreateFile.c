/*
 * XREFs of NtfsTelemetryCreateFile @ 0x1C01134A4
 * Callers:
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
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
  bool v14; // [rsp+38h] [rbp-59h] BYREF
  int v15; // [rsp+3Ch] [rbp-55h] BYREF
  int v16; // [rsp+40h] [rbp-51h] BYREF
  int v17; // [rsp+44h] [rbp-4Dh] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+68h] [rbp-29h]
  __int64 v20; // [rsp+70h] [rbp-21h]
  int *v21; // [rsp+78h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp-11h]
  __int64 v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  __int64 v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  bool *v27; // [rsp+A8h] [rbp+17h]
  __int64 v28; // [rsp+B0h] [rbp+1Fh]
  int *v29; // [rsp+B8h] [rbp+27h]
  __int64 v30; // [rsp+C0h] [rbp+2Fh]
  int *v31; // [rsp+C8h] [rbp+37h]
  __int64 v32; // [rsp+D0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v3 = &retaddr;
  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 )
  {
    LOBYTE(v3) = IoIsSystemThread(KeGetCurrentThread());
    if ( !(_BYTE)v3 )
    {
      if ( a2 )
      {
        v3 = *(_UNKNOWN ***)(a2 + 80);
        if ( v3 )
        {
          LODWORD(v3) = *((_DWORD *)v3 + 40);
          if ( ((unsigned int)v3 & 0x10000000) == 0 )
          {
            LOBYTE(v3) = MEMORY[0xFFFFF78000000014];
            if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8608) > qword_1C0087688 )
            {
              *(_QWORD *)(a1 + 8608) = MEMORY[0xFFFFF78000000014];
              if ( dword_1C0086080 > 4u )
              {
                LOBYTE(v3) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0086080, 0x400000000000uLL);
                if ( (_BYTE)v3 )
                {
                  v10 = *(_QWORD *)(a2 + 152) == (_QWORD)v8;
                  v15 = *(_DWORD *)(a1 + 8240);
                  v11 = *(_QWORD *)(a2 + 80);
                  v14 = !v10;
                  v12 = *(_DWORD *)(v11 + 160);
                  v19 = a1 + 7464;
                  v21 = &v15;
                  v23 = a1 + 8216;
                  v25 = a1 + 8232;
                  v27 = &v14;
                  v29 = &v16;
                  v31 = &v17;
                  v16 = v12;
                  v17 = a3;
                  v20 = 16LL;
                  v22 = v9;
                  v24 = 16LL;
                  v26 = 8LL;
                  v28 = 1LL;
                  v30 = v9;
                  v32 = v9;
                  LOBYTE(v3) = TlgWrite(
                                 (TraceLoggingHProvider)&dword_1C0086080,
                                 &unk_1C0060D26,
                                 v7,
                                 v8,
                                 9u,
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
