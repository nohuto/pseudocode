/*
 * XREFs of EdppPathMatchesSpec @ 0x1C025D718
 * Callers:
 *     EdppIsExcludedPath @ 0x1C025D524 (EdppIsExcludedPath.c)
 * Callees:
 *     <none>
 */

char __fastcall EdppPathMatchesSpec(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v4; // bp
  unsigned __int16 v6; // si
  unsigned __int16 v7; // di
  __int64 v8; // rcx

  v2 = 0;
  v4 = *(_WORD *)a1 >> 1;
  v6 = *(_WORD *)a2 >> 1;
  v7 = 0;
  if ( v6 )
  {
    while ( v2 < v4 )
    {
      v8 = *(_QWORD *)(a2 + 8);
      if ( *(_WORD *)(v8 + 2LL * v7) == 42 )
      {
        if ( ++v7 >= v6 )
          return 1;
        if ( *(_WORD *)(v8 + 2LL * v7) != 92 )
          return 0;
        while ( *(_WORD *)(*(_QWORD *)(a1 + 8) + 2LL * v2) != 92 )
        {
          if ( ++v2 >= v4 )
            return 0;
        }
      }
      else if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL * v7) != RtlUpcaseUnicodeChar(*(_WORD *)(*(_QWORD *)(a1 + 8)
                                                                                            + 2LL * v2)) )
      {
        return 0;
      }
      ++v7;
      ++v2;
      if ( v7 >= v6 )
        return 0;
    }
  }
  return 0;
}
