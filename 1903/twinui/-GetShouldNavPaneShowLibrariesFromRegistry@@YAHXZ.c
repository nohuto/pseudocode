/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1804163C8
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18033B268 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x180353A60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall GetShouldNavPaneShowLibrariesFromRegistry()
{
  int BOOLWithREGSAM; // eax
  unsigned int v1; // ecx
  int fIsPinned; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
                     L"System.IsPinnedToNameSpaceTree",
                     0,
                     &fIsPinned);
  v1 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return fIsPinned != 0;
  return v1;
}
