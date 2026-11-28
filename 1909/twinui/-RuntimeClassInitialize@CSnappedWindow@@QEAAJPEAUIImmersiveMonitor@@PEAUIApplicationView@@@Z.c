/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x18009EDA8
 * Callers:
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18009EC58 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023280 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18002C5A8 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009EF84 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  struct IApplicationView *v5; // rcx
  __int64 v7; // rax
  struct IApplicationView *v8; // rdx
  bool v9; // di
  HWND WindowForView; // rax
  struct IApplicationView *v11; // rdx
  __int64 (__fastcall ***v12)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  bool v13; // di
  HWND v14; // rax
  struct IApplicationView *v15; // rdx
  __int64 (__fastcall ***v16)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  char v17; // di
  HWND v18; // rax
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v27[4]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v28[2]; // [rsp+38h] [rbp-18h] BYREF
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
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 3, (__int64)a2);
  v7 = *(_QWORD *)a3;
  v26 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(v7 + 264))(a3, &v26) < 0
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) != 5 )
  {
    v9 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            *((__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))this + 4),
                            v8);
    if ( WindowForView )
      v9 = (GetWindowLongPtrW(WindowForView, -16) & 0x40000) != 0;
    v12 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 4);
    *((_BYTE *)this + 16) = v9;
    v13 = 0;
    v14 = (HWND)ApplicationViewHelpers::GetWindowForView(v12, v11);
    if ( v14 )
      v13 = (GetWindowLongPtrW(v14, -16) & 0x20000) != 0;
    v16 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 4);
    *((_BYTE *)this + 17) = v13;
    v17 = 0;
    v18 = (HWND)ApplicationViewHelpers::GetWindowForView(v16, v15);
    if ( v18 )
      v17 = ((unsigned int)GetWindowLongPtrW(v18, -16) >> 16) & 1;
    *((_BYTE *)this + 18) = v17;
  }
  v19 = *(_QWORD *)a2;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v20 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v19 + 88))(a2, v28);
  v21 = v20;
  if ( v20 < 0 )
  {
    v24 = (unsigned int)v20;
    v25 = 74LL;
  }
  else
  {
    (*(void (__fastcall **)(CSnappedWindow *, _DWORD *))(*(_QWORD *)this + 48LL))(this, v27);
    if ( v27[0] < v27[2] && v27[1] < v27[3] )
    {
      *((_DWORD *)this + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v27, a2);
      v21 = 0;
      goto LABEL_19;
    }
    v21 = -2147418113;
    v25 = 77LL;
    v24 = 2147549183LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
    (const char *)v24);
LABEL_19:
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return v21;
}
