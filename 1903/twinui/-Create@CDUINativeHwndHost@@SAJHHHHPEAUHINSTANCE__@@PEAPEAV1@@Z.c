/*
 * XREFs of ?Create@CDUINativeHwndHost@@SAJHHHHPEAUHINSTANCE__@@PEAPEAV1@@Z @ 0x180402E44
 * Callers:
 *     ?Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z @ 0x180403A6C (-Launch@CHardwareButtonFlyout@@QEAAJPEAUILockScreenAppRunningNotifier@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18013B184 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::Create(
        int hInstance,
        int ppnhh,
        int X,
        int Y,
        HINSTANCE__ *nWidth,
        CDUINativeHwndHost **nHeight)
{
  CDUINativeHwndHost **v6; // rsi
  DirectUI::NativeHWNDHost *v7; // rax
  DirectUI::NativeHWNDHost *v8; // rbx
  HINSTANCE v9; // rcx
  int v10; // edi
  HWND HWND; // rax
  int fExcludedFromLivePreview; // [rsp+98h] [rbp+20h] BYREF

  fExcludedFromLivePreview = Y;
  v6 = nHeight;
  *nHeight = 0LL;
  v7 = (DirectUI::NativeHWNDHost *)DirectUI::HAllocAndZero(0x38uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::NativeHWNDHost::NativeHWNDHost(v7);
    v9 = nWidth;
    v8[1].__vftable = 0LL;
    v8->__vftable = (DirectUI::NativeHWNDHost_vtbl *)CDUINativeHwndHost::`vftable';
    v10 = DirectUI::NativeHWNDHost::Initialize(v8, 0LL, 0LL, 0LL, 0LL, 50, 60, 0, 0, 134742024, 0x80000000, v9, 0x16u);
    if ( v10 < 0 )
    {
      DirectUI::NativeHWNDHost::Destroy(v8);
    }
    else
    {
      *v6 = (CDUINativeHwndHost *)v8;
      fExcludedFromLivePreview = 1;
      HWND = DirectUI::NativeHWNDHost::GetHWND(v8);
      DwmSetWindowAttribute(HWND, 0xCu, &fExcludedFromLivePreview, 4u);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
