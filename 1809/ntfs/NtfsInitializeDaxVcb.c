/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1C004F848
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0162E7C (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C0258698 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, _QWORD *a2)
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
                                         a2[27],
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)&v8,
                                         24);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForSingleVolumeExtent, 2229354LL);
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0, 0, 2229354LL);
  }
  if ( HIDWORD(v8) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 2229367LL);
    NtfsRaiseStatusInternal(a1, -1073740646, 0, 0, 2229367LL);
  }
  v5 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x20uLL, 0x7346744Eu);
  memset(v5, 0, 0x20uLL);
  v6 = v9 << 12;
  *(_QWORD *)&v5[1].Header.Lock = v9 << 12;
  a2[67] = v6;
  KeInitializeEvent(v5, NotificationEvent, 1u);
  a2[1185] = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
