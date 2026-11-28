/*
 * XREFs of ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180416314
 * Callers:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18032F600 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     MultiByteToWideChar_0 @ 0x1800B092F (MultiByteToWideChar_0.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180416280 (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 __fastcall ShStrW::_SetStr(ShStrW *this, const char *pszStr)
{
  int v4; // ebx
  int v5; // ebp
  unsigned int v6; // eax
  unsigned int cchSize; // ecx

  v4 = 1;
  if ( pszStr )
  {
    v5 = lstrlenA(pszStr);
    v4 = ShStrW::SetSize(this, v5 + 1);
    if ( v4 >= 0 )
    {
      v6 = MultiByteToWideChar_0(0, 0, pszStr, v5, this->_pszStr, this->_cchSize);
      cchSize = this->_cchSize;
      if ( v6 >= cchSize )
        v6 = cchSize - 1;
      this->_pszStr[v6] = 0;
    }
  }
  return (unsigned int)v4;
}
