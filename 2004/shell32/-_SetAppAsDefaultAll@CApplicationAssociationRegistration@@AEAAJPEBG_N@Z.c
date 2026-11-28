/*
 * XREFs of ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x18029117C
 * Callers:
 *     ?SetAppAsDefaultAll@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18028EDC0 (-SetAppAsDefaultAll@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@.c)
 * Callees:
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x180086570 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800BF168 (GenerateUserAssocChangeNotification.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x180290578 (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x18029126C (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefaultAll(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2)
{
  int AppPathKey; // edi
  const unsigned __int16 *v4; // rcx
  int v5; // ebx
  const unsigned __int16 *v6; // rcx
  int v7; // eax
  HKEY hKey; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int16 v10[2][39]; // [rsp+30h] [rbp-B8h] BYREF

  AppPathKey = -2147024809;
  if ( a2 )
  {
    hKey = 0LL;
    AppPathKey = _GetAppPathKey(a2, AL_EFFECTIVE, &hKey);
    if ( AppPathKey >= 0 )
    {
      v5 = _SetAppAsDefaultForGivenCategoryByType(v4, hKey, AT_STARTMENUCLIENT);
      v7 = _SetAppAsDefaultForGivenCategoryByType(v6, hKey, AT_MIMETYPE);
      AppPathKey = 0;
      if ( v5 < 0 )
        AppPathKey = v5;
      if ( v7 < 0 )
        AppPathKey = v7;
      if ( (int)GetBrowserProgIdsFromRegistry(a2, (unsigned __int16 (*)[2][39])v10) >= 0 && v10[0][0] && v10[1][0] )
        GenerateUserAssocChangeNotification((char *)L"http");
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)AppPathKey;
}
