/*
 * XREFs of ?CreateInstance@ModalExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800755B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180075788 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ??0ModalWindowExperienceManager@@QEAA@XZ @ 0x18007598C (--0ModalWindowExperienceManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18007A658 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@9Windows@@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802AD6D8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmer.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceManagerCF::CreateInstance(
        ModalExperienceManagerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  ModalWindowExperienceManager *v7; // rax
  int CanCastTo; // ebx
  volatile signed __int64 *v9; // rdi
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  const GUID *v12; // rcx
  volatile signed __int64 *v13; // rcx
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h]
  ModalWindowExperienceManager *v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  volatile signed __int64 *v18; // [rsp+68h] [rbp+10h] BYREF
  ModalWindowExperienceManager *v19; // [rsp+78h] [rbp+20h] BYREF

  v15 = -2LL;
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v18);
  v18 = 0LL;
  v7 = (ModalWindowExperienceManager *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v7;
  *(_QWORD *)v14 = v7;
  if ( v7 )
  {
    v16 = v7;
    v9 = (volatile signed __int64 *)ModalWindowExperienceManager::ModalWindowExperienceManager(v7);
    *(_QWORD *)v14 = v9;
    v19 = 0LL;
    CanCastTo = ModalWindowExperienceManager::RuntimeClassInitialize(
                  (ModalWindowExperienceManager *)v9,
                  L"Windows.Internal.ShellExperience.ModalWindow.Desktop",
                  &GUID_faacf24c_7de0_4ea3_9d2a_0dcc7475e219);
    if ( CanCastTo >= 0 )
    {
      if ( v9 )
      {
        v10 = *((_QWORD *)v9 + 27);
        while ( v10 >= 0 )
        {
          if ( (_DWORD)v10 != 0x7FFFFFFF )
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange64(v9 + 27, v10 + 1, v10);
            if ( v11 != v10 )
              continue;
          }
          goto LABEL_15;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v10 + 16));
      }
LABEL_15:
      v18 = v9;
      Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v14);
      *a4 = 0LL;
      if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        v13 = v18;
        *a4 = (void *)v18;
        (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 8))(v13);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                      v18,
                      a3,
                      a4);
        if ( CanCastTo < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB94,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)CanCastTo);
        else
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      }
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(v14);
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB93,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_21:
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v18);
  return (unsigned int)CanCastTo;
}
