/*
 * XREFs of ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1801798D4
 * Callers:
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18017EE6C (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18019A860 (-Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801AD8C0 (-Invoke@CImagePicker@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x26u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
