/*
 * XREFs of ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804159A4
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804166CC (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804172E8 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAUIWallpaper@@@Z @ 0x180449378 (-s_CreateInstance@CWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnima.c)
 */

__int64 __fastcall CDesktopBrowser::_EnableTransparentRaisedDesktop(CDesktopBrowser *this, char a2)
{
  HRGN RectRgn; // rax
  HRGN v4; // rsi
  HRESULT Error; // edi
  HWND v6; // rcx
  int v7; // eax
  struct IWallpaper *v8; // rcx
  __int64 v9; // rax
  struct IWallpaper *v10; // rax
  HWND v11; // rcx
  HRESULT v12; // eax
  __int64 v13; // rcx
  struct IWallpaper *v15; // [rsp+40h] [rbp-30h] BYREF
  DWM_BLURBEHIND pBlurBehind; // [rsp+48h] [rbp-28h] BYREF

  if ( a2 )
  {
    RectRgn = CreateRectRgn(-1, 0, 0, 1);
    v4 = RectRgn;
    if ( RectRgn )
    {
      v6 = (HWND)*((_QWORD *)this + 31);
      pBlurBehind.dwFlags = 3;
      pBlurBehind.fEnable = 1;
      pBlurBehind.hRgnBlur = RectRgn;
      Error = DwmEnableBlurBehindWindow(v6, &pBlurBehind);
      DeleteObject(v4);
      *((_BYTE *)this + 708) = 1;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    if ( Error >= 0 && !*((_QWORD *)this + 83) )
    {
      v15 = 0LL;
      v7 = CWallpaperWindow::s_CreateInstance(
             *((HWND *)this + 17),
             (int)this + 72,
             ((_DWORD)this + 72) & (unsigned int)-(this != 0LL),
             *((HMENU *)this + 85),
             *((struct IZOrderManager **)this + 85),
             (struct IAnimatedWallpaperHost *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
             &v15);
      v8 = v15;
      Error = v7;
      if ( v7 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v15 + 24LL))(v15);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 85) + 40LL))(
          *((_QWORD *)this + 85),
          v9,
          *((_QWORD *)this + 31));
        v10 = v15;
        v8 = 0LL;
        v15 = 0LL;
        *((_QWORD *)this + 83) = v10;
      }
      if ( v8 )
        (*(void (__fastcall **)(struct IWallpaper *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v11 = (HWND)*((_QWORD *)this + 31);
    pBlurBehind.fEnable = 0;
    pBlurBehind.dwFlags = 1;
    v12 = DwmEnableBlurBehindWindow(v11, &pBlurBehind);
    v13 = *((_QWORD *)this + 83);
    Error = v12;
    *((_BYTE *)this + 708) = 0;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 83) + 16LL))(*((_QWORD *)this + 83));
      *((_QWORD *)this + 83) = 0LL;
    }
  }
  return (unsigned int)Error;
}
