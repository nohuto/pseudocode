/*
 * XREFs of ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1803A8B6C
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x1803A8590 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x1803A7CEC (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z @ 0x1803A8460 (-_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z.c)
 */

_BOOL8 __fastcall CRegTreeOptions::_RegIsRestricted(IUnknown **this, HUSKEY hRelativeUSKey)
{
  BOOL v2; // ebx
  DWORD i; // edi
  HUSKEY hUSKey; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchName; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _GUID v12; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwzName[64]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 pvData[256]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = 0;
  if ( !SHRegOpenUSKeyW(L"Policy", 8u, hRelativeUSKey, &phNewUSKey, 0) )
  {
    for ( i = 0; ; ++i )
    {
      pcchName = 64;
      if ( SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKLM) )
        break;
      pcbData = 512;
      if ( !SHRegOpenUSKeyW(pwzName, 1u, phNewUSKey, &hUSKey, 0) )
      {
        if ( !SHRegQueryUSValueW(hUSKey, L"RegKey", &pdwType, pvData, &pcbData, 0, 0LL, 0)
          && ((unsigned int)_IsValidKey(HKEY_LOCAL_MACHINE, pvData, pwzName)
           || (unsigned int)_IsValidKey(HKEY_CURRENT_USER, pvData, pwzName)) )
        {
          v2 = 1;
        }
        if ( !v2 )
        {
          pcbData = 0;
          if ( !SHRegQueryUSValueW(hUSKey, L"QueryService", 0LL, 0LL, &pcbData, 0, 0LL, 0) )
          {
            if ( (unsigned int)GUIDFromStringW(pwzName, &v12) )
            {
              v9 = 0;
              CRegTreeOptions::_GetSetByCLSID(this, &v12, (unsigned int *)&v9, 1);
              v2 = v9 == 0;
            }
          }
        }
        SHRegCloseUSKey(hUSKey);
        if ( v2 )
          break;
      }
      if ( (unsigned int)_IsValidKey(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                           pwzName)
        || (unsigned int)_IsValidKey(
                           HKEY_CURRENT_USER,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                           pwzName) )
      {
        v2 = 1;
        break;
      }
    }
    SHRegCloseUSKey(phNewUSKey);
  }
  return v2;
}
