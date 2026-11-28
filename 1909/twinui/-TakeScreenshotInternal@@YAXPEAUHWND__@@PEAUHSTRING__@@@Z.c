/*
 * XREFs of ?TakeScreenshotInternal@@YAXPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180244DBC
 * Callers:
 *     ?TakeScreenshot@@YA?AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180244CDC (-TakeScreenshot@@YA-AUtagPOINT@@AEBU1@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801648A4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetEncoderClsid@@YA?AU_GUID@@XZ @ 0x180244B80 (-GetEncoderClsid@@YA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall TakeScreenshotInternal(HWND hwnd, HSTRING string)
{
  int v4; // eax
  const char *v5; // r9
  HDC DC; // rdi
  const char *v7; // r9
  HDC CompatibleDC; // rbx
  const char *v9; // r9
  HBITMAP CompatibleBitmap; // rsi
  const char *v11; // r9
  const char *v12; // r9
  __int64 v13; // r12
  const char *v14; // r9
  HGDIOBJ CurrentObject; // r14
  const char *v16; // r9
  __int64 v17; // r15
  PCWSTR StringRawBuffer; // rax
  int v19; // eax
  const char *v20; // r9
  int v21[2]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+28h] [rbp-C0h] BYREF
  int v23; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+38h] [rbp-B0h]
  __int64 v25; // [rsp+40h] [rbp-A8h]
  __int64 v26; // [rsp+48h] [rbp-A0h]
  HDC v27; // [rsp+50h] [rbp-98h]
  HDC v28; // [rsp+58h] [rbp-90h]
  HBITMAP v29; // [rsp+60h] [rbp-88h]
  HGDIOBJ v30; // [rsp+68h] [rbp-80h]
  __int64 v31; // [rsp+70h] [rbp-78h]
  __int64 v32; // [rsp+78h] [rbp-70h]
  int v33; // [rsp+80h] [rbp-68h]
  struct _GUID v34; // [rsp+88h] [rbp-60h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp-50h] BYREF
  __int128 v36; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v26 = -2LL;
  v23 = 1;
  v24 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  v4 = GdiplusStartup(&v22, &v23, 0LL);
  try
  {
    if ( v4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        (const char *)0x80004005LL);
    if ( !GetWindowRect(hwnd, &Rect) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x2D,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v5);
    DC = GetDC(hwnd);
    v27 = DC;
    if ( !DC )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x31,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v7);
    CompatibleDC = CreateCompatibleDC(DC);
    v28 = CompatibleDC;
    if ( !CompatibleDC )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v9);
    CompatibleBitmap = CreateCompatibleBitmap(DC, Rect.right - Rect.left, Rect.bottom - Rect.top);
    v29 = CompatibleBitmap;
    if ( !CompatibleBitmap )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x3A,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v11);
    if ( !SelectObject(CompatibleDC, CompatibleBitmap) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        (const char *)0x80004005LL);
    if ( !PrintWindow(hwnd, CompatibleDC, 2u) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v12);
    *(_QWORD *)v21 = 0LL;
    v33 = GdipCreateFromHDC(CompatibleDC, v21);
    v13 = *(_QWORD *)v21;
    v32 = *(_QWORD *)v21;
    CurrentObject = GetCurrentObject(CompatibleDC, 5u);
    v30 = CurrentObject;
    if ( !CurrentObject )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x42,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v14);
    v17 = GdipAlloc(24LL);
    if ( v17 )
    {
      *(_QWORD *)v17 = &Gdiplus::Bitmap::`vftable';
      *(_QWORD *)v21 = 0LL;
      *(_DWORD *)(v17 + 16) = GdipCreateBitmapFromHBITMAP(CompatibleBitmap, CurrentObject, v21);
      *(_QWORD *)(v17 + 8) = *(_QWORD *)v21;
    }
    else
    {
      v17 = 0LL;
    }
    v31 = v17;
    if ( !v17 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x46,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        v16);
    v36 = (__int128)*GetEncoderClsid(&v34);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v19 = GdipSaveImageToFile(*(_QWORD *)(v17 + 8), StringRawBuffer, &v36, 0LL);
    if ( v19 )
      *(_DWORD *)(v17 + 16) = v19;
    else
      v19 = 0;
    if ( v19 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4A,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
        (const char *)0x80004005LL);
    (**(void (__fastcall ***)(__int64, __int64))v17)(v17, 1LL);
    DeleteObject(CurrentObject);
    GdipDeleteGraphics(v13);
    DeleteObject(CompatibleBitmap);
    DeleteDC(CompatibleDC);
    DeleteDC(DC);
    if ( v22 )
      GdiplusShutdown();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4B,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\graphicsutils.cpp",
      v20);
  }
}
