/*
 * XREFs of InetValidateLocalAddressAf @ 0x1C00229B0
 * Callers:
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     RawSendMessages @ 0x1C008CD18 (RawSendMessages.c)
 *     UdpSetDestinationEndpoint @ 0x1C0091910 (UdpSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C011E944 (RawSetDestinationEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetValidateLocalAddressAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  char v3; // al
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int128 v8; // [rsp+40h] [rbp-18h]

  v5 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v6 = 0LL;
  v7 = a2;
  v8 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64 *))(v2 + 160))(&v5);
  return v7 & -(__int64)(v3 != 0);
}
