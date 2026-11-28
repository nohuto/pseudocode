/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180050A20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18002E218 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180051174 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x1800521D4 (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIDependentExperienceHandler@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802C9F90 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_1802C9F90.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  char *v6; // rax
  ModalWindowExperienceManager *v7; // rax
  ModalWindowExperienceManager *v8; // rdi
  HRESULT CanCastTo; // ebx
  signed __int64 rawValue; // rax
  signed __int64 v11; // rtt
  ModalWindowExperienceManager *ptr; // rcx
  unsigned int v14; // edx
  const _GUID *v15; // rdx
  const _GUID *v16; // rcx
  bool *v17; // r9
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> v18; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h]
  char *v20; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> modalWindowExperienceManager; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v23; // [rsp+78h] [rbp+38h] BYREF

  v19 = -2LL;
  *ppvObject = 0LL;
  if ( !pUnkOuter )
  {
    modalWindowExperienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&modalWindowExperienceManager);
    modalWindowExperienceManager.ptr_ = 0LL;
    v6 = (char *)operator new(0x208uLL, &std::nothrow);
    v23.buffer_ = v6;
    v18.ptr_ = (ModalWindowExperienceManager *)v6;
    if ( v6 )
    {
      v20 = v6;
      ModalWindowExperienceManager::ModalWindowExperienceManager((ModalWindowExperienceManager *)v6);
      v8 = v7;
      v18.ptr_ = v7;
      v23.buffer_ = 0LL;
      CanCastTo = ModalWindowExperienceManager::RuntimeClassInitialize(
                    v7,
                    L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
                    &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
      if ( CanCastTo < 0 )
      {
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v18);
        Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v23);
      }
      else
      {
        if ( v8 )
        {
          rawValue = v8->refCount_.rawValue;
          while ( rawValue >= 0 )
          {
            v11 = rawValue;
            rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v8->refCount_, rawValue + 1, rawValue);
            if ( v11 == rawValue )
              goto LABEL_8;
          }
          _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
        }
LABEL_8:
        modalWindowExperienceManager.ptr_ = v8;
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v18);
        CanCastTo = 0;
      }
      if ( CanCastTo >= 0 )
      {
        *ppvObject = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          ptr = modalWindowExperienceManager.ptr_;
          *ppvObject = modalWindowExperienceManager.ptr_;
          ptr->AddRef(ptr);
          CanCastTo = 0;
        }
        else
        {
          if ( InlineIsEqualGUID(v16, v15) )
          {
            *ppvObject = modalWindowExperienceManager.ptr_;
            CanCastTo = 0;
LABEL_23:
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
            goto LABEL_12;
          }
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                        &modalWindowExperienceManager.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>,
                        riid,
                        ppvObject,
                        v17);
          if ( CanCastTo >= 0 )
            goto LABEL_23;
        }
LABEL_12:
        if ( CanCastTo >= 0 )
        {
LABEL_13:
          Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&modalWindowExperienceManager);
          return (unsigned int)CanCastTo;
        }
        v14 = 3301;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          CanCastTo);
        goto LABEL_13;
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v23);
      CanCastTo = -2147024882;
    }
    v14 = 3300;
    goto LABEL_25;
  }
  return 2147746064LL;
}
