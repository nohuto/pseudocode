/*
 * XREFs of sub_1801043E0 @ 0x1801043E0
 * Callers:
 *     sub_1801043D0 @ 0x1801043D0 (sub_1801043D0.c)
 *     sub_180293FF0 @ 0x180293FF0 (sub_180293FF0.c)
 *     sub_180294000 @ 0x180294000 (sub_180294000.c)
 *     sub_1802941C0 @ 0x1802941C0 (sub_1802941C0.c)
 *     sub_1802941D0 @ 0x1802941D0 (sub_1802941D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801043E0(LPWSTR *ppwsz, LPCWSTR psz, int a3)
{
  HRESULT result; // eax

  result = 1;
  if ( !*ppwsz && *((int *)ppwsz + 2) < 0 )
  {
    *((_DWORD *)ppwsz + 2) = a3;
    if ( psz )
    {
      return SHStrDupW(psz, ppwsz);
    }
    else
    {
      *ppwsz = 0LL;
      return 0;
    }
  }
  return result;
}
