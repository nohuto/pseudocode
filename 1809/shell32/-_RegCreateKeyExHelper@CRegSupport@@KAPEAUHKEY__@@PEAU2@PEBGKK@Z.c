/*
 * XREFs of ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x18041E270
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x180109040 (-_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z.c)
 *     ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x18041DF00 (-RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ.c)
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x18041E1C0 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

HKEY __fastcall CRegSupport::_RegCreateKeyExHelper(HKEY a1, const unsigned __int16 *a2, REGSAM a3, DWORD a4)
{
  LSTATUS v4; // eax
  HKEY v5; // rcx
  HKEY v7; // [rsp+50h] [rbp-28h] BYREF
  DWORD v8; // [rsp+58h] [rbp-20h] BYREF

  v4 = RegCreateKeyExW(a1, a2, 0, 0LL, a4, a3, 0LL, &v7, &v8);
  v5 = v7;
  if ( v4 )
    return 0LL;
  return v5;
}
