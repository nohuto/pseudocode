/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180076668
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180077450 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180077650 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  HMONITOR PropW; // r12
  char v7; // bl
  HMONITOR *v8; // r14
  unsigned int v9; // esi
  HMONITOR v10; // rcx
  struct tagRECT *v11; // rdi
  HWND v12; // rcx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagRECT Rect; // [rsp+30h] [rbp-78h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-68h] BYREF

  memset_0(a3, 0, 16LL * a2);
  PropW = (HMONITOR)GetPropW(this[28], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = (HMONITOR *)(this + 38);
  v9 = 0;
  do
  {
    if ( v9 >= a2 )
      break;
    v10 = *v8;
    v11 = &a3[v9];
    mi.cbSize = 40;
    if ( v10 && GetMonitorInfoW(v10, &mi) )
    {
      if ( v11 )
        CopyRect(&a3[v9], &mi.rcWork);
      v7 = 1;
      if ( PropW == *v8 && ((*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[82] + 24LL))(this[82]) & 3) == 0 )
      {
        v12 = this[28];
        *(_QWORD *)&Rect.left = 0LL;
        *(_QWORD *)&Rect.right = 0LL;
        GetWindowRect(v12, &Rect);
        IntersectRect(&Rect, &a3[v9], &Rect);
        SubtractRect(&a3[v9], &a3[v9], &Rect);
      }
    }
    else
    {
      if ( v11 )
      {
        yBottom = GetSystemMetrics(1);
        SystemMetrics = GetSystemMetrics(0);
        SetRect(&a3[v9], 0, 0, SystemMetrics, yBottom);
      }
      v7 = 0;
    }
    ++v9;
    ++v8;
  }
  while ( v7 );
  return v7;
}
