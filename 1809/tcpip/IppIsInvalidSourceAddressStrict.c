/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x1C0191EE0
 * Callers:
 *     IppValidateMfeKey @ 0x1C0192684 (IppValidateMfeKey.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A36F0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01A4500 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, const IN6_ADDR *a2)
{
  int v4; // r8d
  char v5; // cl
  char result; // al

  v4 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(a1 + 168))(a2);
  if ( *(_WORD *)(a1 + 28) == 23 )
    v5 = IN6_IS_ADDR_LOOPBACK(a2);
  else
    v5 = a2->u.Byte[0] == 127;
  result = 0;
  if ( v5 || v4 >= 0 && v4 != 1 )
    return 1;
  return result;
}
