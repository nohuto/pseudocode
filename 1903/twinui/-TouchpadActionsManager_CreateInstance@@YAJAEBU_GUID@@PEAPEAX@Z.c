/*
 * XREFs of ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180030A7C
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180030490 (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsManager_CreateInstance(const _GUID *ppv, void **riid)
{
  char *v3; // rax
  char *v4; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  int v6; // edi
  int v7; // eax
  HRESULT v9; // r9d
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadActionsManager> touchpadActionsManager; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v13; // [rsp+38h] [rbp+10h] BYREF

  *riid = 0LL;
  touchpadActionsManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&touchpadActionsManager);
  touchpadActionsManager.ptr_ = 0LL;
  v3 = (char *)operator new(0x20uLL, &std::nothrow);
  v13.buffer_ = v3;
  v4 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v13);
    v6 = -2147024882;
LABEL_8:
    v9 = v6;
    v10 = 155;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      v9);
    goto LABEL_6;
  }
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsManager>::`vftable';
  if ( v5 )
    v5->IncrementObjectCount(v5);
  *(_QWORD *)v4 = TouchpadActionsManager::`vftable';
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  v6 = ((__int64 (__fastcall *)(char *, GUID *, Microsoft::WRL::ComPtr<ITouchpadActionsManager> *))TouchpadActionsManager::`vftable'[0])(
         v4,
         &GUID_6f47a920_e6de_4062_afd5_792885356de2,
         &touchpadActionsManager);
  (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 < 0 )
    goto LABEL_8;
  v7 = touchpadActionsManager.ptr_->QueryInterface(
         touchpadActionsManager.ptr_,
         &GUID_6f47a920_e6de_4062_afd5_792885356de2,
         riid);
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 156;
    goto LABEL_10;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&touchpadActionsManager);
  return (unsigned int)v6;
}
