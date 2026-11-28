/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x1803AF2A0
 * Callers:
 *     ??1ShStrW@@QEAA@XZ @ 0x1802A7794 (--1ShStrW@@QEAA@XZ.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A7FE0 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1803AF2D8 (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1800596AE (LocalFree_0.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree_0(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
