/*
 * XREFs of ?_LoadSetting@CRecycleBinBase@@IEAAKKPEBG@Z @ 0x180085390
 * Callers:
 *     ?_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ @ 0x1800852F8 (-_LoadVolumePolicyAndSettings@CRecycleBinBase@@IEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_LoadSetting(CRecycleBinBase *this, int a2, const unsigned __int16 *a3)
{
  HKEY v5; // rcx
  BYTE lpData[8]; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD v9; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)Data = a2;
  *(_DWORD *)lpData = a2;
  v5 = (HKEY)*((_QWORD *)this + 9);
  v9 = 4;
  if ( !RegQueryValueExW(v5, a3, 0LL, 0LL, lpData, &v9) )
    return *(unsigned int *)lpData;
  RegSetValueExW(*((HKEY *)this + 9), a3, 0, 4u, Data, 4u);
  return *(unsigned int *)Data;
}
