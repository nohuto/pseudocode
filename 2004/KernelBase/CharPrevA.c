/*
 * XREFs of CharPrevA @ 0x18007C630
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800872A4 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D9804 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800D9EF4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x1800DB530 (PathRemoveBackslashA.c)
 * Callees:
 *     IS_DBCS_ENABLED @ 0x18001B1D8 (IS_DBCS_ENABLED.c)
 *     IsDBCSLeadByte @ 0x18001B3B0 (IsDBCSLeadByte.c)
 */

LPSTR __stdcall CharPrevA(LPCSTR lpszStart, LPCSTR lpszCurrent)
{
  CHAR *v2; // rbx
  LPCSTR v5; // rdi
  int v7; // ebp
  BYTE *i; // rdi

  v2 = (CHAR *)lpszCurrent;
  if ( lpszCurrent > lpszStart )
  {
    v5 = lpszCurrent - 1;
    v2 = (CHAR *)(lpszCurrent - 1);
    if ( (unsigned int)IS_DBCS_ENABLED() )
    {
      v7 = 0;
      for ( i = (BYTE *)(v5 - 1); i >= (BYTE *)lpszStart && IsDBCSLeadByte(*i); --i )
        v7 ^= 1u;
      if ( !v7 )
        v2 = (CHAR *)lpszCurrent;
      --v2;
    }
  }
  return v2;
}
