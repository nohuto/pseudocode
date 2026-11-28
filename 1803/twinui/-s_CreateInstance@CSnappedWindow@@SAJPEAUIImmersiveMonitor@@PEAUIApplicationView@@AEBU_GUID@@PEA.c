/*
 * XREFs of ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180053684
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800473D0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180335F60 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x18033A074 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18033B200 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800206DC (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CFF0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800433A8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Detai.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180053940 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800539B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800539B0.c)
 *     ?GetExtendedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x180053A80 (-GetExtendedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180053AC0 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180053C5C (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180053C74 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall CSnappedWindow::s_CreateInstance(
        struct IImmersiveMonitor *this,
        struct IApplicationView *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, void **); // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  ApplicationViewHelpers **v10; // r14
  struct IApplicationView *v11; // rdx
  bool CanResizeView; // al
  ApplicationViewHelpers *v13; // rcx
  bool v14; // di
  struct IApplicationView *v15; // rdx
  HWND WindowForView; // rax
  struct IApplicationView *v17; // rdx
  ApplicationViewHelpers *v18; // rcx
  char v19; // di
  HWND v20; // rax
  __int64 v21; // rax
  __int64 (__fastcall *v22)(CImmersiveMonitor *, struct tagRECT *); // rax
  int WorkArea; // eax
  int v24; // edi
  __int64 (__fastcall *v25)(_QWORD, GUID *, void **); // rax
  void (__fastcall *v26)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)); // rax
  __int64 (__fastcall *v27)(_QWORD, GUID *, void **); // rax
  int Interface; // eax
  void (__fastcall *v29)(_QWORD); // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 (__fastcall ***v33)(_QWORD, _QWORD, _QWORD); // [rsp+20h] [rbp-50h]
  __int64 v34; // [rsp+28h] [rbp-48h] BYREF
  void *v35; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-38h] BYREF
  struct tagRECT v37; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v38[16]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a4 = 0LL;
  v33 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v35 = v7;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))v7;
  if ( !v7 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v35);
    v24 = -2147024882;
LABEL_36:
    v31 = 186LL;
    goto LABEL_45;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>((__int64)v7);
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *v8 = (__int64 (__fastcall **)(_QWORD, GUID *, void **))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindow>::`vftable';
  if ( v9 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  *((_WORD *)v8 + 8) = 0;
  *v8 = (__int64 (__fastcall **)(_QWORD, GUID *, void **))&CSnappedWindow::`vftable';
  v10 = (ApplicationViewHelpers **)(v8 + 4);
  *((_BYTE *)v8 + 18) = 0;
  v8[3] = 0LL;
  v8[4] = 0LL;
  *((_DWORD *)v8 + 10) = 0;
  v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=(v8 + 4, a2);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)v8 + 3, (__int64)this);
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 264LL))(a2, &v34) < 0
    || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v34 + 24LL))(v34) != 5 )
  {
    CanResizeView = ApplicationViewHelpers::CanResizeView(*v10, v11);
    v13 = *v10;
    v14 = 0;
    *((_BYTE *)v8 + 16) = CanResizeView;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v13,
                            v15);
    if ( WindowForView )
      v14 = (GetWindowLongPtrW(WindowForView, -16) & 0x20000) != 0;
    v18 = *v10;
    *((_BYTE *)v8 + 17) = v14;
    v19 = 0;
    v20 = (HWND)ApplicationViewHelpers::GetWindowForView(
                  (int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v18,
                  v17);
    if ( v20 )
      v19 = ((unsigned int)GetWindowLongPtrW(v20, -16) >> 16) & 1;
    *((_BYTE *)v8 + 18) = v19;
  }
  v21 = *(_QWORD *)this;
  *(_QWORD *)&v37.left = 0LL;
  *(_QWORD *)&v37.right = 0LL;
  v22 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(v21 + 88);
  if ( v22 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(this, &v37);
  else
    WorkArea = v22(this, &v37);
  v24 = WorkArea;
  if ( WorkArea < 0 )
  {
    v32 = 74LL;
  }
  else
  {
    v25 = (*v8)[6];
    if ( (char *)v25 == (char *)CSnappedWindow::GetExtendedFramePosition )
      CSnappedWindow::GetExtendedFramePosition(v8, v38);
    else
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **), _BYTE *))v25)(v8, v38);
    if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)v38) )
    {
      *((_DWORD *)v8 + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v38, this);
      v24 = 0;
      goto LABEL_18;
    }
    v24 = -2147418113;
    v32 = 77LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v32,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
    (const char *)(unsigned int)v24);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v34);
  if ( v24 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v35);
    v8 = 0LL;
  }
  else
  {
    if ( v8 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v8)[1])(v8);
    v33 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
    if ( v8 )
    {
      v26 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v8)[2];
      if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(v8);
      else
        v26(v8);
    }
    v24 = 0;
  }
  if ( v24 < 0 )
    goto LABEL_36;
  v27 = **v8;
  if ( (char *)v27 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::QueryInterface(
                  v8,
                  &GUID_4fe1cc33_a131_420c_9186_10076351de28,
                  a4);
  else
    Interface = v27(v8, &GUID_4fe1cc33_a131_420c_9186_10076351de28, a4);
  v24 = Interface;
  if ( Interface >= 0 )
    goto LABEL_29;
  v31 = 187LL;
LABEL_45:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v31,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
    (const char *)(unsigned int)v24);
LABEL_29:
  if ( v33 )
  {
    v29 = (void (__fastcall *)(_QWORD))(*v33)[2];
    if ( (char *)v29 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(v33);
    else
      v29(v33);
  }
  return (unsigned int)v24;
}
