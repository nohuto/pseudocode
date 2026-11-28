/*
 * XREFs of ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18007199C
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F2FC (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x180071770 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopAnimationSyncNotifications_CreateInstance(
        unsigned int taskPoolContext,
        const _GUID *ppv,
        Microsoft::WRL::FtmBase **a3)
{
  VirtualDesktopAnimationSyncNotifications *v5; // rax
  VirtualDesktopAnimationSyncNotifications *v6; // rax
  const _GUID *v7; // rcx
  const _GUID *v8; // r9
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  HRESULT v11; // ebx
  VirtualDesktopAnimationSyncNotifications *ptr; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> spThis; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v16; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> v17; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&spThis);
  spThis.ptr_ = 0LL;
  v5 = (VirtualDesktopAnimationSyncNotifications *)operator new(0x70uLL, &std::nothrow);
  v16.buffer_ = v5;
  v17.ptr_ = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v16);
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
      -2147024882);
    goto LABEL_7;
  }
  VirtualDesktopAnimationSyncNotifications::VirtualDesktopAnimationSyncNotifications(v5);
  v17.ptr_ = v6;
  v6->m_taskPoolContext = taskPoolContext;
  _InterlockedIncrement(&v6->refcount_);
  spThis.ptr_ = v6;
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&v17);
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5c757a3f_6157_41b3_a760_926c0b131916, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *a3 = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    ptr->AddRef(ptr);
    v11 = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v7, v8) || InlineIsEqualGUID(v9, &GUID_0ddaf2d8_c38f_4638_95fc_fb9c6ddae52f) )
  {
    *a3 = (Microsoft::WRL::FtmBase *)spThis.ptr_;
    v11 = 0;
  }
  else
  {
    v11 = -2147467262;
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                v10,
                a3) >= 0 )
      v11 = 0;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x96u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopanimationsyncnotifications.cpp",
        v11);
      goto LABEL_7;
    }
  }
  (*a3)->AddRef(*a3);
LABEL_7:
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&spThis);
  return (unsigned int)v11;
}
