/*
 * XREFs of WfpNlShimCheckIfPacketAbsorbed @ 0x1C012CFE0
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012D79C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlShimCheckIfPacketAbsorbed(int a1, ULONG_PTR a2)
{
  __int64 result; // rax

  result = gShimVerifierFlags;
  if ( (gShimVerifierFlags & 0x10) != 0 && a1 == 3 )
    KeBugCheckEx(0xC4u, a2, 0LL, 0LL, 0LL);
  return result;
}
