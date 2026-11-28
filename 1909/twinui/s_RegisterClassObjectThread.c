/*
 * XREFs of s_RegisterClassObjectThread @ 0x1800688D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006BF44 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_RegisterClassObjectThread(LPVOID a1)
{
  IUnknown *v1; // rax
  IUnknown *v2; // rbx
  IUnknown *v3; // rcx
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *v8; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&g_toastFactory);
  g_toastFactory = 0LL;
  v1 = (IUnknown *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v1;
  v2 = v1;
  if ( v1 )
  {
    Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v1);
    v8 = v3;
    v3->__vftable = (IUnknown_vtbl *)&Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable';
    ((void (*)(void))*(&Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable' + 1))();
    g_toastFactory = v2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
    v4 = CoRegisterClassObject(
           &GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15,
           g_toastFactory,
           4u,
           1u,
           &g_toastFactoryCookie);
    v5 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x196,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x190,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
