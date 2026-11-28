/*
 * XREFs of ?GetEncoderClsid@@YA?AU_GUID@@XZ @ 0x180245DF0
 * Callers:
 *     ?TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18024602C (-TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800AFB18 (--_U@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x1800C7AAA (wcscmp_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_GUID *__fastcall GetEncoderClsid(_GUID *result)
{
  unsigned __int8 *v2; // rbx
  int v3; // edi
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int num; // [rsp+50h] [rbp+8h] BYREF
  unsigned int size; // [rsp+58h] [rbp+10h] BYREF
  std::unique_ptr<unsigned char [0]> buffer; // [rsp+60h] [rbp+18h]

  num = 0;
  size = 0;
  if ( (unsigned int)GdipGetImageEncodersSize(&num, &size) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x11u,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      -2147467259);
    __debugbreak();
  }
  if ( !size )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x12u,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      -2147467259);
    __debugbreak();
  }
  v2 = (unsigned __int8 *)operator new[](size);
  buffer._Myptr = v2;
  if ( (unsigned int)GdipGetImageEncoders(num, size, v2) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x17u,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      -2147467259);
    __debugbreak();
  }
  v3 = 0;
  if ( !num )
  {
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x21u,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      -2147467259);
    __debugbreak();
  }
  while ( wcscmp_0(*(const wchar_t **)&v2[104 * v3 + 64], L"image/png") )
  {
    if ( ++v3 >= num )
      goto LABEL_10;
  }
  *result = *(_GUID *)&v2[104 * v3];
  operator delete[](v2);
  return result;
}
