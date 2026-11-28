/*
 * XREFs of InetChecksumPseudoHeaderAf @ 0x1C0091CCC
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 *     UdpSetDestinationEndpoint @ 0x1C0091910 (UdpSetDestinationEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetChecksumPseudoHeaderAf(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]
  __int64 v9; // [rsp+48h] [rbp-10h]

  v6[0] = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v6[2] = a2;
  v6[3] = a3;
  v7 = a4;
  v6[1] = 0LL;
  v8 = 0;
  return (*(__int64 (__fastcall **)(_QWORD *))(v4 + 8))(v6);
}
