/*
 * XREFs of _anonymous_namespace_::GetDefaultPackageFamilyName @ 0x1804ABE3C
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 *     ?GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA_N@Z @ 0x1804ABEB4 (-GetQuickNotePackageFamilyName@ClickNoteCommon@@SAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Inter.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 */

const wchar_t *__fastcall anonymous_namespace_::GetDefaultPackageFamilyName()
{
  bool v0; // al
  const wchar_t *v1; // rcx

  v0 = IsPPIEdition();
  v1 = L"Microsoft.Office.Whiteboard_8wekyb3d8bbwe";
  if ( !v0 )
    return L"Microsoft.Office.OneNote_8wekyb3d8bbwe";
  return v1;
}
