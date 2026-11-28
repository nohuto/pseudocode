/*
 * XREFs of ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x1801610B8
 * Callers:
 *     ?SetAppAsDefaultAll@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18015F370 (-SetAppAsDefaultAll@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@.c)
 * Callees:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180083114 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800D3B48 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x180160584 (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x1801611A0 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefaultAll(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  int AppPathKey; // edi
  int v4; // ebx
  int v5; // eax
  HKEY hKey; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 v8[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  AppPathKey = -2147024809;
  if ( a2 )
  {
    hKey = 0LL;
    AppPathKey = _GetAppPathKey(a2, AL_EFFECTIVE, &hKey);
    if ( AppPathKey >= 0 )
    {
      v4 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_STARTMENUCLIENT);
      v5 = _SetAppAsDefaultForGivenCategoryByType(a2, hKey, AT_MIMETYPE);
      AppPathKey = 0;
      if ( v4 < 0 )
        AppPathKey = v4;
      if ( v5 < 0 )
        AppPathKey = v5;
      if ( (int)GetBrowserProgIdsFromRegistry(a2, (unsigned __int16 (*)[2][39])v8) >= 0 && v8[0][0] && v8[1][0] )
        GenerateUserAssocChangeNotification((char *)L"http");
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)AppPathKey;
}
