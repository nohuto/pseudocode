/*
 * XREFs of ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x18037442C
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1803756C0 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CRegTreeOptions::ShouldIncludeViewOption(CRegTreeOptions *this, const unsigned __int16 *a2)
{
  wchar_t **v3; // rbx
  char v4; // di
  wchar_t *v5; // rcx
  char v6; // al

  v3 = &off_180679520;
  v4 = 1;
  while ( !wcsstr(a2, *v3) )
  {
    v3 += 17;
    if ( v3 == (wchar_t **)&unk_1806796B8 )
      return v4;
  }
  v5 = v3[15];
  if ( !v5 )
    __fastfail(7u);
  v6 = (*(__int64 (__fastcall **)(wchar_t *))(*(_QWORD *)v5 + 32LL))(v5);
  v4 = *((_BYTE *)v3 + 128);
  if ( !v6 )
    return v4 == 0;
  return v4;
}
