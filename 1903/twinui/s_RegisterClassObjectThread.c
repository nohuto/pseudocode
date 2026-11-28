/*
 * XREFs of s_RegisterClassObjectThread @ 0x18001F490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180022B04 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_RegisterClassObjectThread(void *paramter)
{
  ICallingProcessInfo *v1; // rax
  Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *v2; // rbx
  ICallingProcessInfo *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v8; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&g_toastFactory);
  g_toastFactory.ptr_ = 0LL;
  v1 = (ICallingProcessInfo *)operator new(0x18uLL, &std::nothrow);
  v8.ptr_ = v1;
  v2 = (Microsoft::WRL::SimpleClassFactory<TabletModeToast,0> *)v1;
  if ( v1 )
  {
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v1);
    v8.ptr_ = v3;
    v3->__vftable = (ICallingProcessInfo_vtbl *)Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable';
    Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable'[1]();
    g_toastFactory.ptr_ = v2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v4 = CoRegisterClassObject(
           &GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15,
           g_toastFactory.ptr_,
           4u,
           1u,
           &g_toastFactoryCookie);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x196u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x190u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
