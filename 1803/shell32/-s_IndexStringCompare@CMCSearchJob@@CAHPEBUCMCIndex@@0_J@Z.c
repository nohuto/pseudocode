/*
 * XREFs of ?s_IndexStringCompare@CMCSearchJob@@CAHPEBUCMCIndex@@0_J@Z @ 0x1803E7CF8
 * Callers:
 *     ?Search@?$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z @ 0x1803E6884 (-Search@-$CDSA_Base@UCMCIndex@@@@QEBAHPEBUCMCIndex@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMCSearchJob::s_IndexStringCompare(
        const struct CMCIndex *a1,
        const struct CMCIndex *a2,
        unsigned int a3)
{
  const WCHAR *lpString2; // rbp
  const WCHAR *v5; // rsi
  int cchCount2; // edi
  LCID v9; // eax
  LCID ThreadLocale; // eax

  lpString2 = (const WCHAR *)*((_QWORD *)a1 + 1);
  v5 = (const WCHAR *)*((_QWORD *)a2 + 1);
  cchCount2 = lstrlenW(lpString2);
  if ( cchCount2 > lstrlenW(v5)
    || (v9 = GetThreadLocale(), CompareStringW(v9, 1u, v5, cchCount2, lpString2, cchCount2) != 2) )
  {
    ThreadLocale = GetThreadLocale();
    return (unsigned int)(CompareStringW(ThreadLocale, 1u, *((PCNZWCH *)a1 + 1), -1, *((PCNZWCH *)a2 + 1), -1) - 2);
  }
  return a3;
}
