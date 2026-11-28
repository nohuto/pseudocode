/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x1803A0118
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z @ 0x18039FD34 (--$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Det.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18002F344 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18003CFE0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x1800840C4 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180090C40 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180118C40 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180118C7C (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18039E9F4 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  __int64 (__fastcall ****v3)(ApplicationViewHelpers *, GUID *, __int64 *); // rsi
  __int64 v7; // rax
  struct IApplicationView *v8; // rdx
  char CanResizeView; // al
  __int64 (__fastcall ***v10)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  bool v11; // bl
  struct IApplicationView *v12; // rdx
  HWND WindowForView; // rax
  struct IApplicationView *v14; // rdx
  __int64 (__fastcall ***v15)(ApplicationViewHelpers *, GUID *, __int64 *); // rcx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v25[16]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))((char *)this + 32);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 4, (__int64)a3);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 3, (__int64)a2);
  v7 = *(_QWORD *)a3;
  v23 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(v7 + 264))(a3, &v23) < 0
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23) != 5 )
  {
    CanResizeView = ApplicationViewHelpers::CanResizeView(*v3, v8);
    v10 = *v3;
    v11 = 0;
    *((_BYTE *)this + 16) = CanResizeView;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(v10, v12);
    if ( WindowForView )
      v11 = (GetWindowLongPtrW(WindowForView, -16) & 0x20000) != 0;
    v15 = *v3;
    *((_BYTE *)this + 17) = v11;
    *((_BYTE *)this + 18) = ApplicationViewHelpers::CanMaximizeView(v15, v14);
  }
  v16 = *(_QWORD *)a2;
  v24[0] = 0LL;
  v24[1] = 0LL;
  v17 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, _QWORD *))(v16 + 88))(a2, v24);
  v18 = v17;
  if ( v17 < 0 )
  {
    v19 = (unsigned int)v17;
    v20 = 74LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      (const char *)v19);
    goto LABEL_12;
  }
  (*(void (__fastcall **)(CSnappedWindow *, _BYTE *))(*(_QWORD *)this + 48LL))(this, v25);
  if ( Geometry::CRect::IsEmpty((Geometry::CRect *)v25) )
  {
    v18 = -2147418113;
    v20 = 77LL;
    v19 = 2147549183LL;
    goto LABEL_10;
  }
  *((_DWORD *)this + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea((Geometry::CRect *)v25, a2);
  v18 = 0;
LABEL_12:
  v21 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return v18;
}
