/*
 * XREFs of ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18009A7E8
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800A06A0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B8D70 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x1803BC9B0 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BD6D0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18003E6C8 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x18009A938 (-RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnappedWindow::s_CreateInstance(
        IImmersiveMonitor *pMonitor,
        IApplicationView *pAppView,
        const _GUID *ppv,
        void **a4)
{
  char *v7; // rax
  char *v8; // rbx
  Microsoft::WRL::Details::ModuleBase *v9; // rcx
  int v10; // edi
  int v11; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<CSnappedWindow> spSnappedWindow; // [rsp+60h] [rbp+30h]
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v18; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  spSnappedWindow.ptr_ = 0LL;
  v7 = (char *)operator new(0x30uLL, &std::nothrow);
  v18.buffer_ = v7;
  v8 = v7;
  if ( !v7 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v18);
    v10 = -2147024882;
LABEL_16:
    v13 = v10;
    v14 = 186;
    goto LABEL_19;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow> *)v7);
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v8 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindow>::`vftable';
  if ( v9 )
    v9->IncrementObjectCount(v9);
  *((_WORD *)v8 + 8) = 0;
  v18.buffer_ = 0LL;
  *(_QWORD *)v8 = CSnappedWindow::`vftable';
  v8[18] = 0;
  *((_QWORD *)v8 + 3) = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_DWORD *)v8 + 10) = 0;
  v15.ptr_ = (IImmersiveWindowManager *)v8;
  v10 = CSnappedWindow::RuntimeClassInitialize((CSnappedWindow *)v8, pMonitor, pAppView);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v18);
    v8 = 0LL;
  }
  else
  {
    if ( v8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
    spSnappedWindow.ptr_ = (CSnappedWindow *)v8;
    if ( v8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    v10 = 0;
  }
  if ( v10 < 0 )
    goto LABEL_16;
  v11 = (**(__int64 (__fastcall ***)(char *, GUID *, void **))v8)(v8, &GUID_4fe1cc33_a131_420c_9186_10076351de28, a4);
  v10 = v11;
  if ( v11 >= 0 )
    goto LABEL_12;
  v13 = v11;
  v14 = 187;
LABEL_19:
  wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp", v13);
LABEL_12:
  if ( spSnappedWindow.ptr_ )
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<CSnappedWindow>))spSnappedWindow.ptr_->Release)(spSnappedWindow);
  return (unsigned int)v10;
}
