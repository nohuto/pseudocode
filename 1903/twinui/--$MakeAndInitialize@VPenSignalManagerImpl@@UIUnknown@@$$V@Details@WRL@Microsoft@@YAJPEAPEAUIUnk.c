/*
 * XREFs of ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C0B90
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C10E0 (-CreateInstance@-$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0PenSignalManagerImpl@@QEAA@XZ @ 0x1800C0DD8 (--0PenSignalManagerImpl@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C2528 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenSignalManagerImpl,IUnknown,>(IUnknown **result)
{
  char *v2; // rax
  int v3; // edi
  PenSignalManagerImpl *v4; // rax
  PenSignalManagerImpl *v5; // rbx
  Microsoft::WRL::Details::MakeAllocator<PenSignalManagerImpl> allocator; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<PenSignalManagerImpl> object; // [rsp+48h] [rbp+10h]

  *result = 0LL;
  v2 = (char *)operator new(0xB0uLL, &std::nothrow);
  allocator.buffer_ = v2;
  if ( v2 )
  {
    PenSignalManagerImpl::PenSignalManagerImpl((PenSignalManagerImpl *)v2);
    v5 = v4;
    object.ptr_ = v4;
    allocator.buffer_ = 0LL;
    v3 = PenSignalManagerImpl::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = v5->QueryInterface(v5, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v5 )
      v5->Release(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&allocator);
  return (unsigned int)v3;
}
