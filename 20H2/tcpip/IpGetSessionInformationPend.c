/*
 * XREFs of IpGetSessionInformationPend @ 0x1C015CB50
 * Callers:
 *     IPSecPendOrCopyPacket @ 0x1C023AFA8 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     IppStrongPendPacket @ 0x1C0168800 (IppStrongPendPacket.c)
 */

__int64 __fastcall IpGetSessionInformationPend(__int64 *a1)
{
  __int64 v2; // rax

  v2 = IppStrongPendPacket(*a1);
  if ( !v2 )
    return 3221225626LL;
  *a1 = v2;
  return 0LL;
}
