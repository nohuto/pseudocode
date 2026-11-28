/*
 * XREFs of ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x18000A4A0
 * Callers:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ReservedForLocalUse::GetHeap(ReservedForLocalUse *this)
{
  PVOID result; // rax

  result = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    result = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = result;
  }
  return result;
}
