/*
 * XREFs of ?TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226B9C
 * Callers:
 *     ?TakeScreenshot@GraphicsUtils@Feedback@Internal@Windows@@SAJPEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226AFC (-TakeScreenshot@GraphicsUtils@Feedback@Internal@Windows@@SAJPEAUHSTRING__@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801E62B0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 *     ?FromHBITMAP@Bitmap@Gdiplus@@SAPEAV12@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z @ 0x1802269B0 (-FromHBITMAP@Bitmap@Gdiplus@@SAPEAV12@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z.c)
 *     ?GetEncoderClsid@Feedback@Internal@Windows@@YAHPEBGPEAU_GUID@@@Z @ 0x180226A30 (-GetEncoderClsid@Feedback@Internal@Windows@@YAHPEBGPEAU_GUID@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1?DeleteDC@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHDC__@@@Z @ 0x180226EA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AHPEAU1@@Z$1-DeleteDC@@YAH0@ZU-$integral.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::Feedback::TakeScreenshotInternal(HSTRING string, POINT Point, struct tagPOINT a3)
{
  HDC v4; // r15
  HDC v5; // rbx
  HBITMAP v6; // rsi
  HPALETTE v7; // r14
  unsigned int LastError; // r12d
  HWND v9; // rax
  HWND v10; // rdi
  __int64 v11; // rdx
  const char *v12; // r9
  __int64 v13; // rdx
  HDC DC; // rax
  HDC CompatibleDC; // rax
  HBITMAP CompatibleBitmap; // rax
  HGDIOBJ CurrentObject; // rax
  struct Gdiplus::Bitmap *v18; // rdi
  Windows::Internal::Feedback *v19; // rcx
  struct _GUID *v20; // r8
  __int64 v21; // rdx
  PCWSTR StringRawBuffer; // rax
  int v23; // eax
  HDC hdcBlt; // [rsp+20h] [rbp-50h] BYREF
  HDC hdc; // [rsp+28h] [rbp-48h] BYREF
  HGDIOBJ h; // [rsp+30h] [rbp-40h] BYREF
  HPALETTE v28[2]; // [rsp+38h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 v30[8]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v28[1] = (HPALETTE)-2LL;
  v4 = 0LL;
  hdc = 0LL;
  v5 = 0LL;
  hdcBlt = 0LL;
  v6 = 0LL;
  h = 0LL;
  v7 = 0LL;
  v28[0] = 0LL;
  if ( !string )
  {
    LastError = 87;
    goto LABEL_25;
  }
  v9 = WindowFromPoint(Point);
  v10 = v9;
  if ( !v9 )
  {
    v11 = 61LL;
LABEL_9:
    LastError = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      (const char *)0x80004005LL);
    goto LABEL_25;
  }
  if ( !GetWindowRect(v9, &Rect) )
  {
    v13 = 62LL;
LABEL_12:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
                  v12);
    goto LABEL_25;
  }
  DC = GetDC(v10);
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t>>::reset(
    &hdc,
    DC);
  v4 = hdc;
  CompatibleDC = CreateCompatibleDC(hdc);
  wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (*)(HDC__ *),&int DeleteDC(HDC__ *),wistd::integral_constant<unsigned __int64,0>,HDC__ *,0,std::nullptr_t>>::reset(
    &hdcBlt,
    CompatibleDC);
  CompatibleBitmap = CreateCompatibleBitmap(v4, Rect.right - Rect.left, Rect.bottom - Rect.top);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
    &h,
    CompatibleBitmap);
  v6 = (HBITMAP)h;
  v5 = hdcBlt;
  if ( !SelectObject(hdcBlt, h) )
  {
    v11 = 69LL;
    goto LABEL_9;
  }
  if ( !PrintWindow(v10, v5, 2u) )
  {
    v13 = 72LL;
    goto LABEL_12;
  }
  hdcBlt = 0LL;
  GdipCreateFromHDC(v5, &hdcBlt);
  CurrentObject = GetCurrentObject(v5, 5u);
  wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
    (void **)v28,
    CurrentObject);
  v7 = v28[0];
  v18 = Gdiplus::Bitmap::FromHBITMAP(v6, v28[0]);
  if ( (unsigned int)Windows::Internal::Feedback::GetEncoderClsid(v19, v30, v20) == -1 )
  {
    v21 = 82LL;
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v23 = GdipSaveImageToFile(*((_QWORD *)v18 + 1), StringRawBuffer, v30, 0LL);
    if ( v23 )
      *((_DWORD *)v18 + 4) = v23;
    else
      v23 = 0;
    if ( !v23 )
    {
      LastError = 0;
      goto LABEL_22;
    }
    v21 = 83LL;
  }
  LastError = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
    (const char *)0x80004005LL);
LABEL_22:
  if ( v18 )
    (**(void (__fastcall ***)(struct Gdiplus::Bitmap *, __int64))v18)(v18, 1LL);
  GdipDeleteGraphics(hdcBlt);
LABEL_25:
  if ( v7 )
    DeleteObject(v7);
  if ( v6 )
    DeleteObject(v6);
  if ( v5 )
    DeleteDC(v5);
  if ( v4 )
    DeleteDC(v4);
  return LastError;
}
