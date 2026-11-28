/*
 * XREFs of ?_DPACompareSortIndex@CAutoComplete@@KAHPEBX0_J@Z @ 0x180312AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800D9170 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 */

__int64 __fastcall CAutoComplete::_DPACompareSortIndex(CACString *p1, int *p2, LPARAM lParam)
{
  unsigned int v3; // eax

  v3 = p2[3];
  if ( v3 == *((_DWORD *)p1 + 3) )
    return CACString::_StrCmpLocaleW(
             p1,
             0x1001u,
             (const unsigned __int16 *)(*((_QWORD *)p1 + 2) + 2LL * *((int *)p1 + 2)),
             -1,
             (const unsigned __int16 *)(*((_QWORD *)p2 + 2) + 2LL * p2[2]),
             -1);
  else
    return v3 < *((_DWORD *)p1 + 3) ? 1 : -1;
}
