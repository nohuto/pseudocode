/*
 * XREFs of ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x1800AD0A0
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180016B0C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800ACFF0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

bool __fastcall CAnyAlias::ShouldReceiveInterrupt(CAnyAlias *this, __int64 a2, struct IBindCtx *a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 20);
  if ( !v3 )
  {
    v3 = 2 - ((SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 1), a3, 0x40000000) & 0x40000000) != 0);
    *((_DWORD *)this + 20) = v3;
  }
  return v3 == 1;
}
