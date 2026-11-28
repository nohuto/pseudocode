/*
 * XREFs of ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x180355B24
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x180355380 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 *     ?_StartLauncher@CPlayToReceiverManager@@AEAAXXZ @ 0x180358EB8 (-_StartLauncher@CPlayToReceiverManager@@AEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180395A40 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

HRESULT __fastcall SHRegGetGUID(HKEY hkey, const wchar_t *pwszSubKey, const wchar_t *pwszValue, _GUID *pGUID)
{
  HRESULT result; // eax
  OLECHAR szGUID[40]; // [rsp+30h] [rbp-88h] BYREF

  memset_0(szGUID, 0, 0x4EuLL);
  result = SHRegGetStringEx(hkey, pwszSubKey, pwszValue, 2u, szGUID, 0x27u);
  if ( result >= 0 )
    return CLSIDFromString(szGUID, pGUID);
  return result;
}
