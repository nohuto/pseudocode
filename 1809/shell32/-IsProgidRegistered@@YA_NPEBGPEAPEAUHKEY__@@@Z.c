/*
 * XREFs of ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x180404368
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x18005CDA8 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z @ 0x1800609B4 (-_EnumValues@CProgidArray@@AEAAX_NPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1800BD8A4 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall IsProgidRegistered(StateRepoHelpers *this, HKEY *a2)
{
  char v4; // di
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( !*(_WORD *)this || RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)this, 0, 0x20019u, &hKey) )
    return StateRepoHelpers::QueryStateRepoForProgIdPresence(this, (const unsigned __int16 *)a2);
  v4 = 1;
  if ( a2 )
    *a2 = hKey;
  else
    RegCloseKey(hKey);
  return v4;
}
