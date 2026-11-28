/*
 * XREFs of ?_SaveSetting@CRecycleBinBase@@IEAAJKPEBG@Z @ 0x180470B94
 * Callers:
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x18046F9C0 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 *     ?SetPurgeOnDelete@CRecycleBinBase@@UEAAJH@Z @ 0x18046FA90 (-SetPurgeOnDelete@CRecycleBinBase@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_SaveSetting(CRecycleBinBase *this, int a2, const unsigned __int16 *a3)
{
  LSTATUS v4; // eax
  signed int v5; // ebx
  BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v7 = a2;
  v4 = RegSetValueExW(*((HKEY *)this + 9), a3, 0, 4u, v7, 4u);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
    *((_DWORD *)this + 28) = SHGlobalCounterIncrement(*((const SHGLOBALCOUNTER *)this + 27));
  return (unsigned int)v5;
}
