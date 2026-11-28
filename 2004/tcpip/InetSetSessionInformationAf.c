/*
 * XREFs of InetSetSessionInformationAf @ 0x1C008A2AC
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C000B880 (TcpApplySynOptionsToTcb.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C007D360 (TcpTryToEnterBHMode.c)
 *     RawSetSockOptEndpoint @ 0x1C0089F14 (RawSetSockOptEndpoint.c)
 *     ExitBHMode @ 0x1C009DC54 (ExitBHMode.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall InetSetSessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10,
        unsigned int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        _QWORD *a16,
        _DWORD *a17,
        _DWORD *a18,
        _BYTE *a19,
        _BYTE *a20,
        _DWORD *a21,
        _DWORD *a22,
        _WORD *a23,
        _DWORD *a24)
{
  __int64 v28; // rax
  int v29; // r8d
  char v31; // al
  _QWORD v32[20]; // [rsp+28h] [rbp-99h] BYREF

  memset(v32, 0, 0x98uLL);
  v32[0] = *(_QWORD *)(a1 + 40);
  LODWORD(v32[3]) = a5;
  v32[2] = a4;
  if ( a6 )
    v32[4] = *(_QWORD *)(a6 + 8);
  else
    v32[4] = 0LL;
  v32[13] = a8;
  v32[12] = a9;
  v32[7] = __PAIR64__(a11, a10);
  v32[8] = a12;
  LODWORD(v32[9]) = a13;
  v32[10] = a14;
  LODWORD(v32[11]) = a15;
  v32[1] = a7;
  v28 = *(_QWORD *)(a1 + 48);
  v32[6] = a2;
  v32[15] = a3;
  v29 = (*(__int64 (__fastcall **)(_QWORD *))(v28 + 256))(v32);
  if ( v29 >= 0 )
  {
    if ( a16 )
      *a16 = LODWORD(v32[11]);
    if ( a17 )
      *a17 = v32[14];
    if ( a18 )
      *a18 = HIDWORD(v32[14]);
    if ( a19 )
      *a19 = v32[16];
    if ( a20 )
    {
      v31 = BYTE1(v32[16]);
      *a20 = BYTE1(v32[16]);
      if ( v31 == 1 )
      {
        if ( a21 )
          *a21 = HIDWORD(v32[16]);
        if ( a22 )
          *a22 = v32[17];
        if ( a23 )
          *a23 = WORD2(v32[17]);
        if ( a24 )
          *a24 = v32[18];
      }
    }
  }
  return (unsigned int)v29;
}
