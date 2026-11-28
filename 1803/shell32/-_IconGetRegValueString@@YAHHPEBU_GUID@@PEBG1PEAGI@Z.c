/*
 * XREFs of ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804486A0
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18043CD6C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_LoadIconState@CBackPropSheetPage@@IEAAJXZ @ 0x18044DD28 (-_LoadIconState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180099188 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18022E4A4 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

__int64 __fastcall _IconGetRegValueString(
        int a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // rdx
  int String; // eax
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF

  v9 = 0;
  if ( (int)SHRegGetCLSIDKey(a2, a3, 1LL, 0LL, 1, &hKey) >= 0 || (int)SHRegGetCLSIDKey(a2, a3, 0LL, 0LL, 1, &hKey) >= 0 )
  {
    if ( a1 )
      String = SHLoadLegacyRegUIStringW(hKey, v10, a5);
    else
      String = SHRegGetStringEx(hKey, 0LL, a4, 2u, a5, 0x104u);
    LOBYTE(v9) = String >= 0;
    RegCloseKey(hKey);
  }
  return v9;
}
