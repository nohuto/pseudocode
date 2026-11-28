/*
 * XREFs of ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C5290
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C57F0 (-CreateInstance@-$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0PenSignalManagerImpl@@QEAA@XZ @ 0x1800C54D8 (--0PenSignalManagerImpl@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x1800C6BD8 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenSignalManagerImpl,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  PenSignalManagerImpl *v4; // rbx
  void *v6; // [rsp+40h] [rbp+8h] BYREF
  PenSignalManagerImpl *v7; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 )
  {
    v4 = PenSignalManagerImpl::PenSignalManagerImpl((PenSignalManagerImpl *)v2);
    v7 = v4;
    v6 = 0LL;
    v3 = PenSignalManagerImpl::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(PenSignalManagerImpl *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(PenSignalManagerImpl *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v6);
  return (unsigned int)v3;
}
