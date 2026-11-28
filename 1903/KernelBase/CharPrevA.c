/*
 * XREFs of CharPrevA @ 0x18007B8D0
 * Callers:
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800844A4 (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800D2B84 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800D3288 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     PathRemoveBackslashA @ 0x1800D4890 (PathRemoveBackslashA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 *     IS_DBCS_ENABLED @ 0x18007B930 (IS_DBCS_ENABLED.c)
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
