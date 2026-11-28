/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180499FB0
 * Callers:
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x180498830 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x180498D00 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800844A0 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180498D9C (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(WCHAR **this, WCHAR *lpString2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    CRecycleBinBase::_CheckAndRefreshSetting((SHGLOBALCOUNTER *)this);
    if ( *((_DWORD *)this + 20) || !this[11] )
      return (unsigned int)-2144927690;
    if ( !lpString2 )
      return 0;
    if ( (PathComparePaths(this[6], lpString2) & 0xA) != 0 || (PathComparePaths(lpString2, this[6]) & 0xA) != 0 )
      return (unsigned int)-2144927690;
  }
  return (unsigned int)v4;
}
