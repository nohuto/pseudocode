/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1C004B844
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C013FB38 (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C022D308 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // rdi
  struct _KEVENT *v5; // rbx
  __int64 v6; // rcx
  int AddressRangesForSingleVolumeExtent; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x7346744Eu);
  v8 = 1LL;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         *(_QWORD *)(a2 + 216),
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)&v8,
                                         24);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForSingleVolumeExtent, 2229339LL);
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0, 0, 2229339LL);
  }
  if ( HIDWORD(v8) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 2229352LL);
    NtfsRaiseStatusInternal(a1, -1073740646, 0, 0, 2229352LL);
  }
  v5 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 0x7346744Eu);
  memset(v5, 0, 0x20uLL);
  v6 = v9 << 12;
  *(_QWORD *)&v5[1].Header.Lock = v9 << 12;
  *(_QWORD *)(a2 + 536) = v6;
  *(_QWORD *)(a2 + 544) = *(int *)(a2 + 476) & (v6 + *(unsigned int *)(a2 + 472));
  KeInitializeEvent(v5, NotificationEvent, 1u);
  *(_QWORD *)(a2 + 9200) = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
