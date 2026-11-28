/*
 * XREFs of ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z @ 0x1801ABB98
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801ADCBC (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

__int64 __fastcall CUserInfo_SetAllowWriteForAppId(const WCHAR *a1)
{
  LSTATUS v2; // eax
  signed int v3; // ebx
  int v4; // eax
  int v6; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  v2 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture\\AppIds",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v6 = 1;
    v4 = _RegSetKeyValueWithSDDL(hKey, 0LL, a1, 4u, (BYTE *)&v6, 4u);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
