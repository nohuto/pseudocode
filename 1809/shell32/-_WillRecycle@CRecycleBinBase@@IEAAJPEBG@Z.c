/*
 * XREFs of ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x18004D818
 * Callers:
 *     ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x18004D800 (-WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z.c)
 *     ?RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z @ 0x18046F620 (-RecycleItem@CRecycleBinBase@@UEAAJPEBGK_KPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     PathComparePaths @ 0x18004D8B0 (PathComparePaths.c)
 *     ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x18004DA08 (-_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18004EC2C (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WillRecycle(LPCWCH *this, LPCWCH lpString2)
{
  int v4; // ebx

  v4 = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
  if ( v4 >= 0 )
  {
    if ( SHRestricted(REST_BITBUCKNUKEONDELETE) )
      return (unsigned int)-2144927690;
    CRecycleBinBase::_CheckAndRefreshSetting((CRecycleBinBase *)this);
    if ( *((_DWORD *)this + 20) || !this[11] )
      return (unsigned int)-2144927690;
    if ( !lpString2 )
      return 0;
    if ( (PathComparePaths(this[6], lpString2) & 0xA) != 0 || (PathComparePaths(lpString2, this[6]) & 0xA) != 0 )
      return (unsigned int)-2144927690;
  }
  return (unsigned int)v4;
}
