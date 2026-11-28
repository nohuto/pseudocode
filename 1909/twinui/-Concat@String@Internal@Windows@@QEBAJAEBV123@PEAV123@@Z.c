/*
 * XREFs of ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18004BF40
 * Callers:
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18004B340 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x180351F90 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::Concat(HSTRING *this, HSTRING *a2, HSTRING *a3)
{
  HRESULT v4; // edi
  HSTRING v5; // rcx
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  v4 = WindowsConcatString(*this, *a2, &newString);
  if ( v4 >= 0 )
  {
    v5 = *a3;
    *a3 = newString;
    WindowsDeleteString(v5);
  }
  return (unsigned int)v4;
}
