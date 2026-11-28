/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1C004F7EC
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C015EC84 (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C0262B24 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, _QWORD *a2)
{
  PVOID PoolWithTag; // r14
  struct _KEVENT *v5; // rdi
  __int64 v6; // rcx
  void *v7; // rax
  signed __int32 NonVolatileToken; // r9d
  __int64 v9; // [rsp+20h] [rbp-78h]
  int AddressRangesForSingleVolumeExtent; // [rsp+40h] [rbp-58h]
  __int64 v11; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  __int64 v13; // [rsp+60h] [rbp-38h]

  v12 = 0LL;
  v13 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x7346744Eu);
  v11 = 1LL;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         a2[28],
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)&v11,
                                         24);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)AddressRangesForSingleVolumeExtent, 2229209LL);
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0, 0, 2229209LL);
  }
  if ( HIDWORD(v11) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 2229222LL);
    NtfsRaiseStatusInternal(a1, -1073740646, 0, 0, 2229222LL);
  }
  v5 = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x30uLL, 0x7346744Eu);
  memset(v5, 0, 0x30uLL);
  v6 = v12 << 12;
  *(_QWORD *)&v5[1].Header.Lock = v12 << 12;
  a2[68] = v6;
  v7 = (void *)MmMapIoSpaceEx(*(_QWORD *)&v5[1].Header.Lock, 4096LL, 4LL);
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229239LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229239LL);
  }
  NonVolatileToken = RtlGetNonVolatileToken(v7, 0x1000uLL, (PVOID *)&v5[1].Header.WaitListHead.Flink);
  if ( NonVolatileToken < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      LODWORD(v9) = NonVolatileToken;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_319aa11ec52b3e5119720e5797ab9e3b_Traceguids,
        a2,
        v9);
    }
    v5[1].Header.WaitListHead.Flink = (_LIST_ENTRY *)-1LL;
  }
  KeInitializeEvent(v5, NotificationEvent, 1u);
  a2[1186] = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
