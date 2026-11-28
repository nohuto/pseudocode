/*
 * XREFs of InetQuerySessionInformationAf @ 0x1C01BB0D4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00C8E98 (TcpTryToEnterBHMode.c)
 *     TcpGetSockOptTcb @ 0x1C0139200 (TcpGetSockOptTcb.c)
 *     InetGetSockOptSs @ 0x1C01BCF0C (InetGetSockOptSs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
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
  result = (*(__int64 (__fastcall **)(_QWORD *))(v12 + 256))(v14);
  *a8 = LODWORD(v14[6]);
  return result;
}
