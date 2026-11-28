/*
 * XREFs of ConstructStringFromCurrentDll @ 0x180415118
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180330890 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x180348B74 (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180352E00 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     ConstructMessageStringW @ 0x18041602C (ConstructMessageStringW.c)
 */

__int64 ConstructStringFromCurrentDll(wchar_t **formattedString, unsigned __int16 resourceID, ...)
{
  wchar_t *v3; // rax
  char *args; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, resourceID);
  va_copy(args, va);
  v3 = ConstructMessageStringW((HINSTANCE__ *)&CLSID_OpenControlPanel, (const wchar_t *)resourceID, &args);
  *formattedString = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
