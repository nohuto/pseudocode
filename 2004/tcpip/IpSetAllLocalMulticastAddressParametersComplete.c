/*
 * XREFs of IpSetAllLocalMulticastAddressParametersComplete @ 0x1C0163380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall IpSetAllLocalMulticastAddressParametersComplete(struct _KEVENT *a1, LONG a2)
{
  a1[1].Header.LockNV = a2;
  return KeSetEvent(a1, 0, 0);
}
