/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180471688
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x1804718B4 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x180472718 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180080528 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180080A54 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x180080E54 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleBin(WCHAR **this)
{
  __int64 v2; // rdx
  int RecreatableRecycleBinLocation; // ebx
  unsigned __int64 v4; // r8
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  RecreatableRecycleBinLocation = GetRecreatableRecycleBinLocation(
                                    this[5],
                                    1,
                                    (enum tagRECYCLEBIN_TYPE *)v6,
                                    (unsigned __int16 **)&pv);
  if ( RecreatableRecycleBinLocation >= 0 )
  {
    RecreatableRecycleBinLocation = EnsureRecycleBinLocation(this[5], v2, v4);
    if ( RecreatableRecycleBinLocation >= 0 )
      CRecycleBinBase::_LoadVolumePolicyAndSettings((HKEY *)this);
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecreatableRecycleBinLocation;
}
