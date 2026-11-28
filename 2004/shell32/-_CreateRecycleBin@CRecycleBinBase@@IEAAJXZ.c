/*
 * XREFs of ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x180498F6C
 * Callers:
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x180499198 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x18049A03C (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180084508 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800852F8 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800C7AF0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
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
