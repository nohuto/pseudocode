/*
 * XREFs of ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F6110
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180046990 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1803F30C4 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 *     ?PromptUser@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F3280 (-PromptUser@TabletModeController@@UEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18039F728 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TabletModeToast@@QEAA@XZ @ 0x1803F45EC (--0TabletModeToast@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x1803F4DAC (-Attach@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z.c)
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F5BAC (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

__int64 __fastcall TabletModeToast_ShowToast(_TABLETMODESTATE mode, _TMCTRIGGER trigger)
{
  char *v4; // rax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  HRESULT v7; // r9d
  TabletModeToast *v8; // rax
  TabletModeToast *ptr; // rax
  int v10; // eax
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v12; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<TabletModeToast> toast; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<TabletModeToast> v15; // [rsp+58h] [rbp+28h] BYREF

  toast.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&toast);
  toast.ptr_ = 0LL;
  v4 = (char *)operator new(0x40uLL, &std::nothrow);
  v12.buffer_ = v4;
  if ( !v4 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v12);
    v5 = -2147024882;
    v6 = 433;
    v7 = -2147024882;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v7);
    goto LABEL_8;
  }
  TabletModeToast::TabletModeToast((TabletModeToast *)v4);
  v15.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<TabletModeToast>::Attach(&v15, v8);
  ptr = v15.ptr_;
  if ( v15.ptr_ )
  {
    _InterlockedIncrement(&v15.ptr_->refcount_);
    ptr = v15.ptr_;
  }
  toast.ptr_ = ptr;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v15);
  v10 = TabletModeToast::ShowToast(toast.ptr_, mode, trigger);
  v5 = v10;
  if ( v10 < 0 )
  {
    v7 = v10;
    v6 = 434;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&toast);
  return v5;
}
