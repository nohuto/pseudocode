/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1C00914A0
 * Callers:
 *     TcpApplySynOptionsToTcb @ 0x1C00149D0 (TcpApplySynOptionsToTcb.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C0085A90 (TcpTryToEnterBHMode.c)
 *     InetResolveSetSockOptSs @ 0x1C00912A8 (InetResolveSetSockOptSs.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64 *))(v4 + 240))(&v6);
  if ( (int)result >= 0 )
    v2 = v7;
  *a2 = v2;
  return result;
}
