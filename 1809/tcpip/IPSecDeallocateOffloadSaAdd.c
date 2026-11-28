/*
 * XREFs of IPSecDeallocateOffloadSaAdd @ 0x1C024B5C4
 * Callers:
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024BDC4 (IPSecPlumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaAdd(PVOID *a1, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    result = WfpNamedPoolFree(0x536F7449u, a2);
  if ( *a1 )
    return WfpNamedPoolFree(0x436F7449u, a1);
  return result;
}
