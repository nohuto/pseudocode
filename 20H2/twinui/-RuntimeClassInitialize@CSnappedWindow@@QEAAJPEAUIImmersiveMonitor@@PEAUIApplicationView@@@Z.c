/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1800AB598
 * Callers:
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AB448 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180033EFC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x1800AB794 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  struct IApplicationView *v5; // rcx
  struct IImmersiveMonitor *v7; // rcx
  __int64 v8; // rax
  struct IApplicationView *v9; // rdx
  bool v10; // di
  HWND WindowForView; // rax
  struct IApplicationView *v12; // rdx
  __int64 (__fastcall ***v13)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  bool v14; // di
  HWND v15; // rax
  struct IApplicationView *v16; // rdx
  __int64 (__fastcall ***v17)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  char v18; // di
  HWND v19; // rax
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v28[4]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v29; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v5 = (struct IApplicationView *)*((_QWORD *)this + 4);
  if ( v5 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a3 + 8LL))(a3);
      v5 = (struct IApplicationView *)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 4) = a3;
    if ( v5 )
      (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v7 = (struct IImmersiveMonitor *)*((_QWORD *)this + 3);
  if ( v7 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)a2 + 8LL))(a2);
      v7 = (struct IImmersiveMonitor *)*((_QWORD *)this + 3);
    }
    *((_QWORD *)this + 3) = a2;
    if ( v7 )
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *(_QWORD *)a3;
  v27 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(v8 + 264))(a3, &v27) < 0
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) != 6 )
  {
    v10 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            *((__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))this + 4),
                            v9);
    if ( WindowForView )
      v10 = (GetWindowLongPtrW(WindowForView, -16) & 0x40000) != 0;
    v13 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 4);
    *((_BYTE *)this + 16) = v10;
    v14 = 0;
    v15 = (HWND)ApplicationViewHelpers::GetWindowForView(v13, v12);
    if ( v15 )
      v14 = (GetWindowLongPtrW(v15, -16) & 0x20000) != 0;
    v17 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 4);
    *((_BYTE *)this + 17) = v14;
    v18 = 0;
    v19 = (HWND)ApplicationViewHelpers::GetWindowForView(v17, v16);
    if ( v19 )
      v18 = ((unsigned int)GetWindowLongPtrW(v19, -16) >> 16) & 1;
    *((_BYTE *)this + 18) = v18;
  }
  v20 = *(_QWORD *)a2;
  v29 = 0LL;
  v21 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v20 + 88))(a2, &v29);
  v22 = v21;
  if ( v21 < 0 )
  {
    v25 = (unsigned int)v21;
    v26 = 74LL;
  }
  else
  {
    (*(void (__fastcall **)(CSnappedWindow *, _DWORD *))(*(_QWORD *)this + 48LL))(this, v28);
    if ( v28[0] < v28[2] && v28[1] < v28[3] )
    {
      *((_DWORD *)this + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v28, a2);
      v22 = 0;
      goto LABEL_24;
    }
    v22 = -2147418113;
    v26 = 77LL;
    v25 = 2147549183LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
    (const char *)v25);
LABEL_24:
  v23 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  return v22;
}
