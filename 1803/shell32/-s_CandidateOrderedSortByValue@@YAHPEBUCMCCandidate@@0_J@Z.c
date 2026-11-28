/*
 * XREFs of ?s_CandidateOrderedSortByValue@@YAHPEBUCMCCandidate@@0_J@Z @ 0x1803E7BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CandidateOrderedSortByValue(PCNZWCH *p1, PCNZWCH *p2, LPARAM lParam)
{
  LCID ThreadLocale; // eax
  __int64 result; // rax

  ThreadLocale = GetThreadLocale();
  result = (unsigned int)(CompareStringW(ThreadLocale, 1u, *p1, -1, *p2, -1) - 2);
  if ( !(_DWORD)result )
  {
    if ( p1 >= p2 )
      return p1 != p2;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}
