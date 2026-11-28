/*
 * XREFs of DoEnvironmentSubstA @ 0x1801B2540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801B269C @ 0x1801B269C (sub_1801B269C.c)
 */

DWORD __stdcall DoEnvironmentSubstA(LPSTR pszSrc, UINT cchSrc)
{
  BOOL v4; // esi
  HLOCAL v5; // rax
  void *v6; // rbx
  int v7; // eax
  unsigned __int16 v8; // bp

  v4 = 0;
  v5 = LocalAlloc(0x40u, cchSrc);
  v6 = v5;
  if ( !v5 )
    return (unsigned __int16)cchSrc;
  v7 = SHExpandEnvironmentStringsA(pszSrc, v5, cchSrc);
  v8 = v7;
  if ( v7 )
    v4 = (int)sub_1801B269C(pszSrc, cchSrc, v6) >= 0;
  LocalFree(v6);
  if ( v4 )
    return v8 | 0x10000;
  else
    return (unsigned __int16)cchSrc;
}
