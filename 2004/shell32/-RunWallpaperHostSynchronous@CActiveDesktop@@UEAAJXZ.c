/*
 * XREFs of ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804C10D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x18008B764 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804DF420 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804E1F50 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 */

__int64 __fastcall CActiveDesktop::RunWallpaperHostSynchronous(CActiveDesktop *this)
{
  HWND *v1; // rax
  HWND *v2; // rbx
  int v3; // esi
  MSG Msg; // [rsp+28h] [rbp-40h] BYREF

  v1 = (HWND *)operator new(0x480uLL, (const struct std::nothrow_t *)&std::nothrow);
  v2 = v1;
  if ( v1 )
  {
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 1;
    *v1 = (HWND)&CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::CWallpaperRenderer((CWallpaperRenderer *)(v1 + 3));
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    v3 = CBasicWallpaperWindow::_Init((CBasicWallpaperWindow *)v2);
    if ( v3 >= 0 )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      DestroyWindow(v2[1]);
      CBasicWallpaperWindow::Release((CBasicWallpaperWindow *)v2);
    }
    else
    {
      CBasicWallpaperWindow::Release((CBasicWallpaperWindow *)v2);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
