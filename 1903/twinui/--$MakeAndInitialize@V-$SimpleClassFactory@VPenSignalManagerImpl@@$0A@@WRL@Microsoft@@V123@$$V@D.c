/*
 * XREFs of ??$MakeAndInitialize@V?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@12@@Z @ 0x1800C0AEC
 * Callers:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800C0A30 (--$CreateClassFactory@V-$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@@Details@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0>,Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0>,>(
        Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0> **result)
{
  unsigned int v1; // edi
  char *v3; // rax
  Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0> *v4; // rbx
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0> > allocator; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (char *)operator new(0x18uLL, &std::nothrow);
  allocator.buffer_ = v3;
  v4 = (Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0> *)v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 3) = 1;
    *((_DWORD *)v3 + 5) = 4;
    *(_QWORD *)v3 = Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0>::`vftable';
    allocator.buffer_ = 0LL;
    ((void (__fastcall *)(char *))Microsoft::WRL::SimpleClassFactory<PenSignalManagerImpl,0>::`vftable'[1])(v3);
    *result = v4;
    v4->Release(v4);
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&allocator);
  return v1;
}
