/*
 * XREFs of ?GetEncoderClsid@@YA?AU_GUID@@XZ @ 0x180244B80
 * Callers:
 *     ?TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180244DBC (-TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800B19B8 (--_U@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x1800CC51A (wcscmp_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct _GUID *__fastcall GetEncoderClsid(struct _GUID *__return_ptr retstr)
{
  const wchar_t **v2; // rbx
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t **v8; // [rsp+60h] [rbp+18h]

  v6 = 0;
  LODWORD(v7) = 0;
  if ( (unsigned int)GdipGetImageEncodersSize(&v6, &v7) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  if ( !(_DWORD)v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  v2 = (const wchar_t **)operator new[]((unsigned int)v7);
  v8 = v2;
  if ( (unsigned int)GdipGetImageEncoders(v6, (unsigned int)v7, v2) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x17,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  v3 = 0;
  if ( !v6 )
  {
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  while ( wcscmp_0(v2[13 * v3 + 8], L"image/png") )
  {
    if ( ++v3 >= v6 )
      goto LABEL_10;
  }
  *retstr = *(struct _GUID *)&v2[13 * v3];
  operator delete[](v2);
  return retstr;
}
