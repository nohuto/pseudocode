/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1803F20F8
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18031B274 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180333310 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180080EF8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 GetShouldNavPaneShowLibrariesFromRegistry(void)
{
  int BOOLWithREGSAM; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     (const WCHAR *)L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
                     (const WCHAR *)L"System.IsPinnedToNameSpaceTree",
                     0,
                     &v3);
  v1 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return v3 != 0;
  return v1;
}
