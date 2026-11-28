/*
 * XREFs of InetValidateLocalAddressAf @ 0x1C00C0B40
 * Callers:
 *     RawSendMessages @ 0x1C008DE94 (RawSendMessages.c)
 *     UdpSetDestinationEndpoint @ 0x1C00C05C8 (UdpSetDestinationEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C015164C (RawSetDestinationEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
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
  v3 = (*(__int64 (__fastcall **)(__int64 *))(v2 + 168))(&v5);
  return v7 & -(__int64)(v3 != 0);
}
