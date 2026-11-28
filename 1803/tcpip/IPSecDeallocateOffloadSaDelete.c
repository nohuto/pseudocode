/*
 * XREFs of IPSecDeallocateOffloadSaDelete @ 0x1C022AA58
 * Callers:
 *     IPSecUnplumbHw @ 0x1C022B8C0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C022BA1C (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaDelete(PVOID *a1, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    result = WfpNamedPoolFree(0x446F7449u, a2);
  if ( *a1 )
    return WfpNamedPoolFree(0x436F7449u, a1);
  return result;
}
