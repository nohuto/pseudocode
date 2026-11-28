/*
 * XREFs of ?TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18024602C
 * Callers:
 *     ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180245F4C (-TakeScreenshot@@YA-AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetEncoderClsid@@YA?AU_GUID@@XZ @ 0x180245DF0 (-GetEncoderClsid@@YA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall TakeScreenshotInternal(HWND windowHnd, HSTRING path)
{
  int v4; // eax
  const char *v5; // r9
  HDC__ *DC; // rdi
  HDC__ *CompatibleDC; // rbx
  HBITMAP__ *CompatibleBitmap; // rsi
  const char *v9; // r9
  Gdiplus::GpGraphics *v10; // r12
  HPALETTE__ *CurrentObject; // r14
  __int64 v12; // r15
  PCWSTR StringRawBuffer; // rax
  int v14; // eax
  const char *v15; // r9
  Gdiplus::GpGraphics *v16; // [rsp+20h] [rbp-C8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,void (__cdecl*)(unsigned __int64),&Gdiplus::GdiplusShutdown,wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,0,std::nullptr_t> > > token; // [rsp+28h] [rbp-C0h] BYREF
  Gdiplus::GdiplusStartupInput gdiplusStartupInput; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-A0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t> > > hdcWindow; // [rsp+50h] [rbp-98h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,int (__cdecl*)(HDC__ *),&DeleteDC,wistd::integral_constant<unsigned __int64,0>,HDC__ *,HDC__ *,0,std::nullptr_t> > > hdc; // [rsp+58h] [rbp-90h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t> > > hBmp; // [rsp+60h] [rbp-88h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (__cdecl*)(void *),&DeleteObject,wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,HPALETTE__ *,0,std::nullptr_t> > > palette; // [rsp+68h] [rbp-80h]
  std::unique_ptr<Gdiplus::Bitmap> bmp; // [rsp+70h] [rbp-78h]
  Gdiplus::Graphics graphics; // [rsp+78h] [rbp-70h]
  _GUID result; // [rsp+88h] [rbp-60h] BYREF
  tagRECT windowRect; // [rsp+98h] [rbp-50h] BYREF
  _GUID pngClsid; // [rsp+A8h] [rbp-40h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v19 = -2LL;
  gdiplusStartupInput.GdiplusVersion = 1;
  gdiplusStartupInput.DebugEventCallback = 0LL;
  *(_QWORD *)&gdiplusStartupInput.SuppressBackgroundThread = 0LL;
  token.m_ptr = 0LL;
  v4 = GdiplusStartup(&token, &gdiplusStartupInput, 0LL);
  try
  {
    if ( v4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2Au,
        "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        -2147467259);
    if ( !GetWindowRect(windowHnd, &windowRect) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x2Du,
        "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v5);
    DC = GetDC(windowHnd);
    hdcWindow.m_ptr = DC;
    if ( !DC )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x31u, "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp");
    CompatibleDC = CreateCompatibleDC(DC);
    hdc.m_ptr = CompatibleDC;
    if ( !CompatibleDC )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x34u, "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp");
    CompatibleBitmap = CreateCompatibleBitmap(
                         DC,
                         windowRect.right - windowRect.left,
                         windowRect.bottom - windowRect.top);
    hBmp.m_ptr = CompatibleBitmap;
    if ( !CompatibleBitmap )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x3Au, "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp");
    if ( !SelectObject(CompatibleDC, CompatibleBitmap) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x3Bu,
        "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        -2147467259);
    if ( !PrintWindow(windowHnd, CompatibleDC, 2u) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0x3Eu,
        "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v9);
    v16 = 0LL;
    graphics.lastResult = GdipCreateFromHDC(CompatibleDC, &v16);
    v10 = v16;
    graphics.nativeGraphics = v16;
    CurrentObject = (HPALETTE__ *)GetCurrentObject(CompatibleDC, 5u);
    palette.m_ptr = CurrentObject;
    if ( !CurrentObject )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x42u, "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp");
    v12 = GdipAlloc(24LL);
    if ( v12 )
    {
      *(_QWORD *)v12 = Gdiplus::Bitmap::`vftable';
      v16 = 0LL;
      *(_DWORD *)(v12 + 16) = GdipCreateBitmapFromHBITMAP(CompatibleBitmap, CurrentObject, &v16);
      *(_QWORD *)(v12 + 8) = v16;
    }
    else
    {
      v12 = 0LL;
    }
    bmp._Myptr = (Gdiplus::Bitmap *)v12;
    if ( !v12 )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x46u, "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp");
    pngClsid = *GetEncoderClsid(&result);
    StringRawBuffer = WindowsGetStringRawBuffer(path, 0LL);
    v14 = GdipSaveImageToFile(*(_QWORD *)(v12 + 8), StringRawBuffer, &pngClsid, 0LL);
    if ( v14 )
      *(_DWORD *)(v12 + 16) = v14;
    else
      v14 = 0;
    if ( v14 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x4Au,
        "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        -2147467259);
    (**(void (__fastcall ***)(__int64, __int64))v12)(v12, 1LL);
    DeleteObject(CurrentObject);
    GdipDeleteGraphics(v10);
    DeleteObject(CompatibleBitmap);
    DeleteDC(CompatibleDC);
    DeleteDC(DC);
    if ( token.m_ptr )
      GdiplusShutdown();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x4Bu,
      "shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      v15);
  }
}
