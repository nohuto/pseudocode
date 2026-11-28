/*
 * XREFs of ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1804718B4
 * Callers:
 *     ?GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804708E0 (-GetIDList@CRecycleBinBase@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180471B28 (-_GetShellItem@CRecycleBinBase@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x18024CD38 (ILCreateFromPathEx.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180471688 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_EnsureIDList(PCWSTR *this, __int64 a2)
{
  __int64 result; // rax
  LPITEMIDLIST *v3; // rdi
  __int64 v5; // rdx

  result = 0LL;
  v3 = (LPITEMIDLIST *)(this + 15);
  if ( !this[15] )
  {
    result = ILCreateFromPathEx(this[6], a2, 1, v3, 0LL);
    if ( (int)result < 0 )
    {
      result = CRecycleBinBase::_CreateRecycleBin((WCHAR **)this);
      if ( (int)result >= 0 )
        return ILCreateFromPathEx(this[6], v5, 1, v3, 0LL);
    }
  }
  return result;
}
