/*
 * XREFs of ?RegTreeType@@YAKPEBG@Z @ 0x180373408
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180374F10 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegTreeType(LPCWSTR lpString1)
{
  LPCWSTR *v2; // rdi
  unsigned int v3; // ebx

  v2 = (LPCWSTR *)&off_1805ACA98;
  v3 = 0;
  while ( lstrcmpiW(lpString1, *v2) )
  {
    ++v3;
    v2 += 2;
    if ( v3 >= 3 )
      return 3LL;
  }
  return *((unsigned int *)&unk_1805ACA90 + 4 * (int)v3);
}
