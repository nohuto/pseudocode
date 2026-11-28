/*
 * XREFs of GetSortNodeFromToken @ 0x180010DD0
 * Callers:
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortNodeFromToken(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int v3; // eax

  v1 = 0LL;
  if ( (int)a1 == a1 )
  {
    v2 = a1 & 0x7FFF;
    v3 = (int)a1 >> 16;
    if ( (unsigned int)v2 < 0x80 && v3 >= 1 )
    {
      _mm_lfence();
      if ( (a1 & 0x8000) != 0 )
        v1 = g_pSortGuidHash[v2];
      else
        v1 = g_pSortHash[v2];
      while ( v1 && v3 > 1 )
      {
        v1 = *(_QWORD *)(v1 + 8);
        --v3;
      }
    }
  }
  return v1;
}
