/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD824
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800AD174 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD464 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802A8FE4 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800ACA24 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800ACA5C (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACC10 (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD464 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(LPWSTR *this, ITEMIDLIST *a2, WCHAR *a3, struct IShellFolder *a4, int a5)
{
  char *v9; // rbx
  int CanContinue; // edi
  const unsigned __int16 *v11; // rax
  int v13; // ebp

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *a3 == 35 )
  {
    v11 = a3 + 1;
LABEL_6:
    if ( *a3 != 35 )
      a3 = (WCHAR *)v11;
    CanContinue = CShellUrl::_ParseNextSegment((CCancelWithEvent **)this, a2, a3, a4, a5);
    if ( CanContinue < 0 && a4 )
      LODWORD(a4->lpVtbl) = 0;
    return (unsigned int)CanContinue;
  }
  if ( *a3 == 47 || *a3 == 92 )
  {
    v11 = a3 + 1;
    if ( a3[1] )
      goto LABEL_6;
  }
  if ( *a3 == 32 )
  {
    if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, (struct IBindCtx *)0x23, 671088640) )
    {
LABEL_23:
      v13 = 0;
      if ( CanContinue < 0 )
        return (unsigned int)CanContinue;
      goto LABEL_16;
    }
LABEL_21:
    CanContinue = -2147467259;
    goto LABEL_23;
  }
  if ( !*a3 )
    goto LABEL_23;
  if ( *a3 != 47 && *a3 != 92 || a3[1] )
    goto LABEL_21;
  v13 = 1;
LABEL_16:
  CShellUrl::_SetPidl((CShellUrl *)this, a2);
  if ( !v13 && *a3 )
    g_pfn_Str_SetPtrW(this + 4, a3);
  if ( a5 )
  {
    if ( !v13 )
      v9 = (char *)a3;
    CShellUrl::_GenDispNameFromPidl(this, v9);
  }
  return (unsigned int)CanContinue;
}
