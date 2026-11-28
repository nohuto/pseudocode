/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C0168CB8
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C0168FB8 (NtfsInitializeMftZone.c)
 *     NtfsGetNextCachedLcn @ 0x1C016946C (NtfsGetNextCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C016A00C (NtfsUpdateTieringInfo.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01BDCD8 (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(_QWORD *a1, __int64 a2)
{
  unsigned int SetBits; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  int v12; // ebx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // [rsp+28h] [rbp-40h]
  char v17; // [rsp+80h] [rbp+18h] BYREF

  SetBits = -1;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 112LL);
  NtfsUpdateTieringInfo(a1);
  if ( (*(_DWORD *)(a2 + 24) & 0x200) != 0 && (*(_DWORD *)(a2 + 6636) == 16 || (dword_1C0090350 & 0x40000000) != 0) )
  {
    NtfsUpdateTPInfo(a1, 0LL);
    if ( *(_QWORD *)(a2 + 8064) )
    {
      v7 = *(_QWORD *)(a2 + 400) << *(_BYTE *)(a2 + 480);
      v8 = *(_QWORD *)(a2 + 8104);
      if ( v7 < v8 )
        SetBits = 0;
      else
        SetBits = (v8 != 0) + (unsigned int)((v7 - v8) / *(_QWORD *)(a2 + 8072));
      if ( SetBits )
        v9 = v8 / *(unsigned int *)(a2 + 348) + *(unsigned int *)(a2 + 8080) * (unsigned __int64)(SetBits - (v8 != 0));
      else
        v9 = 0LL;
      if ( !SetBits && *(_DWORD *)(a2 + 8056) > 1u )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a2 + 8056), 1u, 1u);
        if ( SetBits - 1 <= 0xFFFFFFFD )
          v9 = *(_QWORD *)(a2 + 8104) / (unsigned __int64)*(unsigned int *)(a2 + 348)
             + *(unsigned int *)(a2 + 8080) * (unsigned __int64)(SetBits - (*(_QWORD *)(a2 + 8104) != 0LL));
      }
      if ( SetBits - 1 <= 0xFFFFFFFD )
      {
        RtlClearBit((PRTL_BITMAP)(a2 + 8056), SetBits);
        if ( SetBits == *(_DWORD *)(a2 + 8056) - 1 )
          v10 = (__int64)(*(_QWORD *)(a2 + 8112) + *(unsigned int *)(a2 + 472)) >> *(_BYTE *)(a2 + 480);
        else
          LODWORD(v10) = *(_DWORD *)(a2 + 8080);
        v16 = v10;
        v11 = (unsigned int)v10;
        *(_QWORD *)(a2 + 280) -= (unsigned int)v10;
        v12 = NtfsSetTPMap(a1, v9, 1LL, 1LL);
        RtlSetBit((PRTL_BITMAP)(a2 + 8056), SetBits);
        SetBits = -1;
        if ( v12 < 0 )
          *(_QWORD *)(a2 + 280) += v11;
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap(a1, a2, 0LL);
  v6 = *(_QWORD *)(a2 + 528);
  if ( v6 || (v6 = *(_QWORD *)(a2 + 520)) != 0 )
    NtfsGetNextCachedLcn(v6 + 88, v5, a2 + 4880, &v17);
  NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
  if ( SetBits - 1 <= 0xFFFFFFFD && !RtlTestBit((PRTL_BITMAP)(a2 + 8056), SetBits) )
  {
    RtlSetBit((PRTL_BITMAP)(a2 + 8056), SetBits);
    *(_QWORD *)(a2 + 280) += v16;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
  if ( a1 )
  {
    v14 = a1 + 5;
    v15 = 2LL;
    do
    {
      if ( *v14 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) )
        *v14 = 0LL;
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
}
