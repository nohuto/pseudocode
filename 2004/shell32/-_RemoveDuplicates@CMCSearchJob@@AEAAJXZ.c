/*
 * XREFs of ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x18047DA34
 * Callers:
 *     ?_GetMatches@CMCSearchJob@@AEAAJXZ @ 0x18047D54C (-_GetMatches@CMCSearchJob@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_Sort @ 0x180096E80 (DSA_Sort.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18047BC08 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCSearchJob::_RemoveDuplicates(CMCSearchJob *this)
{
  int *v2; // rax
  int v3; // edi
  int i; // edi
  _DWORD *ItemPtr; // rsi
  _DWORD *v6; // r8
  unsigned int v7; // eax

  if ( *((_QWORD *)this + 7)
    && (g_pfn_DSA_Sort(*((HDSA *)this + 7), s_MatchSortByCandidate, 0LL), (v2 = (int *)*((_QWORD *)this + 7)) != 0LL) )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  for ( i = v3 - 1; (unsigned int)CMCJob::CanContinue(this) && i > 0; --i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), i - 1);
    v6 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), i);
    if ( !(unsigned int)((*(_QWORD *)ItemPtr - *(_QWORD *)v6) / 24LL) )
    {
      v7 = ItemPtr[2];
      if ( v7 >= v6[2] )
        v7 = v6[2];
      ItemPtr[2] = v7;
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 7), i);
    }
  }
  return (unsigned int)CMCJob::CanContinue(this) == 0 ? 0x80004004 : 0;
}
