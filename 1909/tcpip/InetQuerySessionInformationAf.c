/*
 * XREFs of InetQuerySessionInformationAf @ 0x1C00671D8
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00166B0 (TcpTlConnectionIoControlEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C003CB20 (TcpTryToEnterBHMode.c)
 *     InetGetSockOptSs @ 0x1C01C06B8 (InetGetSockOptSs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQuerySessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8)
{
  __int64 result; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+44h] [rbp-24h]
  __int64 v12; // [rsp+48h] [rbp-20h]
  unsigned int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]

  v9[2] = 0LL;
  v14 = 0;
  v9[0] = *(_QWORD *)(a1 + 40);
  v9[3] = a2;
  v9[1] = a3;
  v10 = a4;
  v11 = a5;
  v12 = a6;
  v13 = a7;
  result = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(a1 + 48) + 256LL))(v9);
  *a8 = v13;
  return result;
}
