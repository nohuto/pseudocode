/*
 * XREFs of ?RegTreeType@@YAKPEBG@Z @ 0x18036E2D8
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18036FD6C (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RegTreeType(LPCWSTR lpString1)
{
  LPCWSTR *v2; // rdi
  unsigned int v3; // ebx

  v2 = (LPCWSTR *)&off_1805AA2A8;
  v3 = 0;
  while ( lstrcmpiW(lpString1, *v2) )
  {
    ++v3;
    v2 += 2;
    if ( v3 >= 3 )
      return 3LL;
  }
  return *((unsigned int *)&unk_1805AA2A0 + 4 * (int)v3);
}
