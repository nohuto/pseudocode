/*
 * XREFs of InetQuerySessionInformationAf @ 0x1C01A441C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C008EF30 (TcpTryToEnterBHMode.c)
 *     TcpGetSockOptTcb @ 0x1C00F4AB0 (TcpGetSockOptTcb.c)
 *     InetGetSockOptSs @ 0x1C01A7AD4 (InetGetSockOptSs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall InetQuerySessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        _QWORD *a8)
{
  __int64 v12; // rax
  __int64 result; // rax
  _QWORD v14[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v14, 0, 0x38uLL);
  v14[0] = *(_QWORD *)(a1 + 40);
  v14[5] = a6;
  LODWORD(v14[6]) = a7;
  v12 = *(_QWORD *)(a1 + 48);
  v14[3] = a2;
  v14[1] = a3;
  v14[4] = __PAIR64__(a5, a4);
  result = (*(__int64 (__fastcall **)(_QWORD *))(v12 + 280))(v14);
  *a8 = LODWORD(v14[6]);
  return result;
}
