/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180474CA8
 * Callers:
 *     ??1ShStrW@@QEAA@XZ @ 0x180363260 (--1ShStrW@@QEAA@XZ.c)
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180363B40 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180474CE0 (-SetSize@ShStrW@@QEAAJK@Z.c)
 * Callees:
 *     LocalFree_0 @ 0x1800F03B0 (LocalFree_0.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *pszStr; // rcx

  pszStr = (ShStrW *)this->_pszStr;
  if ( pszStr != this )
    LocalFree_0(pszStr);
  this->_szDefaultBuffer[0] = 0;
  this->_pszStr = (wchar_t *)this;
  this->_cchSize = 65;
}
