/*
 * XREFs of ?SHRegSetGUID@@YAJPEAUHKEY__@@PEBG1U_GUID@@@Z @ 0x180325630
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x180325124 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18019ED0C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall SHRegSetGUID(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, struct _GUID *a4)
{
  GUID rguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  rguid = *a4;
  if ( StringFromGUID2(&rguid, sz, 39) )
    return SHRegSetString(a1, 0LL, (const WCHAR *)L"UniqueId", (BYTE *)sz);
  else
    return 2147500037LL;
}
