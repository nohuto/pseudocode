/*
 * XREFs of ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB98C
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800EAF00 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB208 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1803057DC (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800450B0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     Str_SetPtrW @ 0x1800AF980 (Str_SetPtrW.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800EB208 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800EB7AC (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800EBAA0 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBB3C (-_SetPidl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseSeparator(
        LPWSTR *this,
        ITEMIDLIST *a2,
        LPCWSTR psz,
        struct IShellFolder *a4,
        int a5)
{
  const unsigned __int16 *v9; // rbx
  int CanContinue; // edi
  const WCHAR *v11; // rax
  int v13; // ebp

  v9 = 0LL;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue < 0 )
    return (unsigned int)CanContinue;
  CanContinue = 0;
  if ( *psz == 35 )
  {
    v11 = psz + 1;
LABEL_6:
    if ( *psz != 35 )
      psz = v11;
    CanContinue = CShellUrl::_ParseNextSegment((CShellUrl *)this, a2, psz, a4, a5);
    if ( CanContinue < 0 && a4 )
      LODWORD(a4->lpVtbl) = 0;
    return (unsigned int)CanContinue;
  }
  if ( *psz == 47 || *psz == 92 )
  {
    v11 = psz + 1;
    if ( psz[1] )
      goto LABEL_6;
  }
  if ( *psz == 32 )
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
  if ( !*psz )
    goto LABEL_23;
  if ( *psz != 47 && *psz != 92 || psz[1] )
    goto LABEL_21;
  v13 = 1;
LABEL_16:
  CShellUrl::_SetPidl((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
  if ( !v13 && *psz )
    g_pfn_Str_SetPtrW(this + 4, psz);
  if ( a5 )
  {
    if ( !v13 )
      v9 = psz;
    CShellUrl::_GenDispNameFromPidl((CShellUrl *)this, v9);
  }
  return (unsigned int)CanContinue;
}
