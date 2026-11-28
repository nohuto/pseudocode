/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C0006340
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C00C81A0 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C001C47C (NtfsFreeMarkUnusedContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0040610 (WPP_SF_qqD.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01D4BE8 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(__int64 a1, LONGLONG a2, int a3, PVOID *a4, _BYTE *a5)
{
  __int64 v5; // rbx
  __int64 v7; // r14
  char *v8; // r13
  char v9; // r15
  _DWORD *v10; // r15
  int v11; // ecx
  _BYTE *v12; // rax
  PDEVICE_OBJECT v13; // rcx
  LONGLONG v14; // rdx
  __int64 v15; // r8
  ULONG v16; // ecx
  char *v17; // rax
  PVOID v18; // rax
  __int64 v19; // r15
  _OWORD *v20; // rcx
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  unsigned int v23; // eax
  _QWORD *v24; // rax
  _QWORD *v25; // rdx
  _OWORD *ActivityIdThread; // rax
  PVOID *v27; // rdx
  int v28; // [rsp+28h] [rbp-80h]
  char v29; // [rsp+40h] [rbp-68h]
  ULONG Index; // [rsp+44h] [rbp-64h] BYREF
  char *v31; // [rsp+48h] [rbp-60h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v33; // [rsp+58h] [rbp-50h]
  __int64 v34; // [rsp+60h] [rbp-48h]
  unsigned int SectorCount; // [rsp+C0h] [rbp+18h]

  SectorCount = a3;
  v5 = (__int64)a4;
  v34 = *(_QWORD *)(a1 + 96);
  v7 = v34;
  v8 = 0LL;
  v31 = 0LL;
  v9 = 0;
  v29 = 0;
  if ( !*(_BYTE *)(v34 + 5497) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v28 = a3;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids, v34, a2);
      a3 = SectorCount;
    }
    if ( *(_QWORD *)v5 )
    {
      v10 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
    }
    else
    {
      if ( !a3
        || *a5
        || (v17 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v8 = v17,
            (v31 = v17) == 0LL) )
      {
LABEL_17:
        v9 = v29;
        goto LABEL_57;
      }
      memset(v17, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v8 + 16), PagedPool);
      v29 = 1;
      v18 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *(_QWORD *)v5 = v18;
      memset(v18, 0, 0x48uLL);
      *(_QWORD *)(*(_QWORD *)v5 + 32LL) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*(void **)(*(_QWORD *)v5 + 32LL), 0, 0x400uLL);
      *((_DWORD *)v8 + 14) |= 1u;
      *(_QWORD *)(*(_QWORD *)v5 + 24LL) = v8;
      v8 = 0LL;
      v31 = 0LL;
      v19 = *(_QWORD *)v5;
      v20 = *(_OWORD **)(a1 + 112);
      if ( v20 )
      {
        *(_OWORD *)(v19 + 56) = *v20;
        *(_QWORD *)(v19 + 48) = v19 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v19 + 56) = *ActivityIdThread;
          *(_QWORD *)(v19 + 48) = v19 + 56;
        }
        else
        {
          *(_QWORD *)(v19 + 48) = 0LL;
        }
      }
      *(_QWORD *)(*(_QWORD *)v5 + 16LL) = v7;
      v10 = *(_DWORD **)(*(_QWORD *)v5 + 32LL);
      *v10 = 1024;
      v10[1] = 1;
      v10[2] = 0x80000000;
      v10[5] = 32;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
          v7,
          *(_QWORD *)v5);
      }
    }
    v11 = v10[5];
    LargeVbn = (LONGLONG)v10 + (unsigned int)(v11 + v10[6]);
    Index = (*v10 - v11) & 0xFFFFFFF0;
    if ( !SectorCount )
      goto LABEL_13;
    if ( a2 )
    {
      v12 = a5;
      if ( !*a5 )
      {
        v33 = SectorCount;
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL), a2, a2, SectorCount) >= 0 )
        {
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) == 0 )
          {
LABEL_12:
            v14 = LargeVbn;
            *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v7 + 488);
            v15 = v33;
            *(_QWORD *)(v14 + 8) = v33 << *(_BYTE *)(v7 + 488);
            v10[6] += 16;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL) += v15;
LABEL_13:
            v12 = a5;
LABEL_14:
            v16 = v10[6];
            if ( v16 >= Index || (!SectorCount || *v12) && v16 )
            {
              v21 = *(_QWORD **)(*(_QWORD *)v5 + 24LL);
              v22 = *(_QWORD **)(v7 + 1608);
              if ( *v22 != v7 + 1600 )
                __fastfail(3u);
              *v21 = v7 + 1600;
              v21[1] = v22;
              *v22 = v21;
              *(_QWORD *)(v7 + 1608) = v21;
              *(_QWORD *)(v7 + 312) += *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
              *(_QWORD *)(*(_QWORD *)v5 + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 48LL);
              Index = 0;
              LargeVbn = 0LL;
              FsRtlLookupLastBaseMcbEntryAndIndex(
                (PBASE_MCB)(*(_QWORD *)(*(_QWORD *)v5 + 24LL) + 16LL),
                &LargeVbn,
                &LargeVbn,
                &Index);
              *(_DWORD *)(v7 + 1504) += Index;
              v23 = *(_DWORD *)(v7 + 1504);
              if ( *(_DWORD *)(v7 + 8932) < v23 )
                *(_DWORD *)(v7 + 8932) = v23;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  13LL,
                  &WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
                  v7);
              }
              *v10 = 28;
              v24 = *(_QWORD **)v5;
              v25 = *(_QWORD **)(a1 + 464);
              if ( *v25 != a1 + 456 )
                __fastfail(3u);
              *v24 = a1 + 456;
              v24[1] = v25;
              *v25 = v24;
              *(_QWORD *)(a1 + 464) = v24;
              *(_QWORD *)v5 = 0LL;
            }
            goto LABEL_17;
          }
LABEL_45:
          if ( *((_BYTE *)v13 + 41) >= 4u && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
            WPP_SF_qqD(*((_QWORD *)v13 + 3), 12LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids, v7, a2);
          goto LABEL_12;
        }
        v12 = a5;
      }
      *v12 = 1;
      goto LABEL_14;
    }
    v5 = 0xD300390144LL;
    v33 = 0xD300390144LL;
    NtfsAttachCorruptionSimple(a1, 1, 2050, 3735876, 0, v28);
    NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0xD300390144LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3735876LL);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 3735876LL);
    goto LABEL_45;
  }
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(*a4);
    *(_QWORD *)v5 = 0LL;
  }
LABEL_57:
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_192bffb7434436867a13ff71c749ccef_Traceguids, v7);
    }
    if ( v9 )
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v8);
    v27 = *(PVOID **)v5;
    if ( *(_QWORD *)v5 )
    {
      if ( v27[4] )
      {
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v27[4]);
        v27 = *(PVOID **)v5;
      }
      if ( v27 )
      {
        ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, v27);
        *(_QWORD *)v5 = 0LL;
      }
    }
  }
}
