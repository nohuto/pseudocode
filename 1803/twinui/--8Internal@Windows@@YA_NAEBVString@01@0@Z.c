/*
 * XREFs of ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x18010A920
 * Callers:
 *     ??$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z @ 0x180109EE0 (--$_Unique@PEAVString@Internal@Windows@@@std@@YAPEAVString@Internal@Windows@@PEAV123@0@Z.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1802BC238 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1802C8E8C (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180369504 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::operator==(HSTRING *a1, HSTRING *a2)
{
  HSTRING v2; // rdx
  HSTRING v3; // rcx
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  v3 = *a1;
  result = 0;
  WindowsCompareStringOrdinal(v3, v2, &result);
  return result == 0;
}
