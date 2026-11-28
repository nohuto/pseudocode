/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x1C018D660
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2C44 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeMftZone @ 0x1C018DA28 (NtfsInitializeMftZone.c)
 *     NtfsGetNextCachedLcn @ 0x1C018DD60 (NtfsGetNextCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x1C018DD84 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateTieringInfo @ 0x1C018EFF4 (NtfsUpdateTieringInfo.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C01F9488 (NtfsUpdateTPInfo.c)
 */

void __fastcall NtfsInitializeClusterAllocation(__int64 a1, __int64 a2)
{
  unsigned int SetBits; // esi
  __int64 v5; // r15
  __int64 v6; // rdx
  int v7; // r10d
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rbx
  int v13; // ebx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  int v16; // [rsp+28h] [rbp-50h]
  unsigned __int64 v17; // [rsp+30h] [rbp-48h]
  char v18; // [rsp+90h] [rbp+18h] BYREF

  SetBits = -1;
  LODWORD(v5) = 0;
  v16 = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsAddPagingIoToFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 1);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) + 112LL);
  NtfsUpdateTieringInfo(a1);
  if ( (*(_DWORD *)(a2 + 24) & 0x200) != 0
    && (*(_DWORD *)(a2 + 6708) == 16 || (dword_1C0096350 & 0x40000000) != 0)
    && *(_QWORD *)(a2 + 0x2000) == (unsigned __int64)*(unsigned int *)(a2 + 8200) << *(_BYTE *)(a2 + 488) )
  {
    NtfsUpdateTPInfo(a1);
    if ( *(_QWORD *)(a2 + 8184) )
    {
      v10 = *(_QWORD *)(a2 + 408) << *(_BYTE *)(a2 + 488);
      v11 = *(_QWORD *)(a2 + 8224);
      if ( v10 < v11 )
        SetBits = 0;
      else
        SetBits = (*(_QWORD *)(a2 + 8224) != 0LL) + (unsigned int)((v10 - v11) / *(_QWORD *)(a2 + 0x2000));
      if ( SetBits )
        v12 = v11 / *(unsigned int *)(a2 + 356)
            + *(unsigned int *)(a2 + 8200) * (unsigned __int64)(SetBits - (v11 != 0));
      else
        v12 = 0LL;
      v17 = v12;
      if ( !SetBits && *(_DWORD *)(a2 + 8176) > 1u )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)(a2 + 8176), 1u, 1u);
        if ( SetBits - 1 <= 0xFFFFFFFD )
          v17 = *(_QWORD *)(a2 + 8224) / (unsigned __int64)*(unsigned int *)(a2 + 356)
              + *(unsigned int *)(a2 + 8200) * (unsigned __int64)(SetBits - (*(_QWORD *)(a2 + 8224) != 0LL));
      }
      if ( SetBits - 1 <= 0xFFFFFFFD )
      {
        RtlClearBit((PRTL_BITMAP)(a2 + 8176), SetBits);
        if ( SetBits == *(_DWORD *)(a2 + 8176) - 1 )
          v5 = (__int64)(*(_QWORD *)(a2 + 8232) + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
        else
          LODWORD(v5) = *(_DWORD *)(a2 + 8200);
        v16 = v5;
        *(_QWORD *)(a2 + 288) -= (unsigned int)v5;
        v13 = NtfsSetTPMap(a1);
        RtlSetBit((PRTL_BITMAP)(a2 + 8176), SetBits);
        SetBits = -1;
        if ( v13 < 0 )
          *(_QWORD *)(a2 + 288) += (unsigned int)v5;
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x20u;
  NtfsScanEntireBitmap(a1);
  v7 = 0x400000;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) != 0 && (dword_1C0096870 & 1) != 0 )
  {
    v8 = 2LL;
    if ( (dword_1C0096870 & 2) != 0 && *(_QWORD *)(a2 + 4968) )
      goto LABEL_7;
  }
  else
  {
    v8 = 2LL;
  }
  v9 = *(_QWORD *)(a2 + 536);
  if ( v9 || (v9 = *(_QWORD *)(a2 + 528)) != 0 )
    NtfsGetNextCachedLcn(v9 + 88, v6, a2 + 4968, &v18, 1, v16, v17);
LABEL_7:
  if ( (v7 & *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) == 0
    || (dword_1C0096870 & 1) == 0
    || (dword_1C0096870 & 2) == 0
    || !*(_QWORD *)(a2 + 1488)
    || !*(_QWORD *)(a2 + 1496) )
  {
    NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
  }
  if ( SetBits - 1 <= 0xFFFFFFFD && !_bittest64(*(const signed __int64 **)(a2 + 8184), SetBits) )
  {
    RtlSetBit((PRTL_BITMAP)(a2 + 8176), SetBits);
    *(_QWORD *)(a2 + 288) += (unsigned int)v5;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL);
  if ( *(_WORD *)v14 != 1794 )
    v14 = *(_QWORD *)(v14 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
  if ( a1 )
  {
    v15 = (_QWORD *)(a1 + 40);
    do
    {
      if ( *v15 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL) )
        *v15 = 0LL;
      ++v15;
      --v8;
    }
    while ( v8 );
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
}
