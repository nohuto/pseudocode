/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18023F3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x18023CD2C (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023EB8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_18023EB8C.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1802413B4 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180243B00 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  void *v7; // rax
  int CanCastTo; // ebx
  volatile signed __int64 *v9; // rdi
  volatile int *v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  const GUID *v13; // rcx
  const GUID *v14; // rcx
  volatile signed __int64 *v15; // rcx
  int v16[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  void *v18; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int64 *v20; // [rsp+68h] [rbp+10h] BYREF
  void *v21; // [rsp+78h] [rbp+20h] BYREF

  v17 = -2LL;
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v20);
  v20 = 0LL;
  v7 = operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v7;
  *(_QWORD *)v16 = v7;
  if ( v7 )
  {
    v18 = v7;
    v9 = (volatile signed __int64 *)ModalWindowExperienceManager::ModalWindowExperienceManager((ModalWindowExperienceManager *)v7);
    *(_QWORD *)v16 = v9;
    v21 = 0LL;
    CanCastTo = ModalWindowExperienceManager::RuntimeClassInitialize(
                  (ModalWindowExperienceManager *)v9,
                  L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
                  &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
    if ( CanCastTo < 0 )
    {
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v16);
      goto LABEL_7;
    }
    if ( v9 )
    {
      v11 = *((_QWORD *)v9 + 27);
      while ( v11 >= 0 )
      {
        if ( (_DWORD)v11 != 0x7FFFFFFF )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64(v9 + 27, v11 + 1, v11);
          if ( v12 != v11 )
            continue;
        }
        goto LABEL_15;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v11 + 16), v10);
    }
LABEL_15:
    v20 = v9;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v16);
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v13, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      v15 = v20;
      *a4 = (void *)v20;
      (*(void (__fastcall **)(volatile signed __int64 *))(*v15 + 8))(v15);
      CanCastTo = 0;
      goto LABEL_24;
    }
    if ( InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a4 = (void *)v20;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)(v20 + 1),
                    a3,
                    a4);
      if ( CanCastTo < 0 )
        goto LABEL_21;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
LABEL_21:
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2976LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)CanCastTo);
    goto LABEL_24;
  }
  CanCastTo = -2147024882;
LABEL_7:
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v21);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2975LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_24:
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v20);
  return (unsigned int)CanCastTo;
}
