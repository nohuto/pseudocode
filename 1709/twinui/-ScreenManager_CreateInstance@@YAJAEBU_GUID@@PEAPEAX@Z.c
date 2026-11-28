/*
 * XREFs of ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180070C00
 * Callers:
 *     ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x180054150 (-RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ.c)
 * Callees:
 *     ??0ScreenManager@@QEAA@XZ @ 0x18001FD34 (--0ScreenManager@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180070BE0 (-InternalRelease@-$ComPtr@VScreenManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@V?$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18015FDF8 (--1-$MakeAllocator@V-$SimpleSealedActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@.c)
 */

__int64 __fastcall ScreenManager_CreateInstance(const _GUID *ppv, ScreenManager **riid)
{
  ScreenManager *v3; // rax
  ScreenManager *v4; // rax
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  HRESULT v7; // ebx
  const _GUID *v9; // rcx
  ScreenManager *v10; // r8
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  __int64 v13; // r8
  ScreenManager *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<ScreenManager> screen; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CAppLayout> v17; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<ScreenManager> v18; // [rsp+50h] [rbp+30h] BYREF

  *riid = 0LL;
  screen.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&screen);
  screen.ptr_ = 0LL;
  v3 = (ScreenManager *)operator new(0x150uLL, &std::nothrow);
  v17.buffer_ = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>::~MakeAllocator<Microsoft::WRL::SimpleSealedActivationFactory<CFolderLauncherOptions,0>>(&v17);
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x14Eu,
      "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
      -2147024882);
    goto LABEL_8;
  }
  ScreenManager::ScreenManager(v3);
  v18.ptr_ = v4;
  if ( v4 )
    _InterlockedIncrement(&v4->refcount_);
  screen.ptr_ = v4;
  Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&v18);
  *riid = 0LL;
  if ( InlineIsEqualGUID(&GUID_d14291a4_8dc6_4788_b850_8b00ca5c80e0, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = screen.ptr_;
    *riid = screen.ptr_;
    ptr->AddRef(ptr);
    v7 = 0;
    goto LABEL_8;
  }
  if ( !InlineIsEqualGUID(v5, v5) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_859cc9da_cb27_4a90_b8fa_749bb1944473)
      || InlineIsEqualGUID(v9, &GUID_b07acdd8_280b_4fe2_b920_95f945832a24)
      || InlineIsEqualGUID(v11, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
    {
      *riid = v10;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_7890e8f3_e5c1_41d3_9e28_fe5846e0dc9b) )
      {
        v7 = -2147467262;
LABEL_18:
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x14Fu, "shell\\twinui\\tabletmode\\lib\\screenmanager.cpp", v7);
          goto LABEL_8;
        }
        goto LABEL_7;
      }
      *riid = (ScreenManager *)(v13 + 8);
    }
    v7 = 0;
    goto LABEL_18;
  }
  v7 = 0;
  *riid = screen.ptr_;
LABEL_7:
  (*riid)->AddRef(*riid);
LABEL_8:
  Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&screen);
  return (unsigned int)v7;
}
