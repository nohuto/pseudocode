/*
 * XREFs of NtfsSendUnusedClustersHint @ 0x1C001B5DC
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x1C010A0C4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C00190D4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 */

void __fastcall NtfsSendUnusedClustersHint(__int64 a1, LONGLONG a2, int a3, PVOID *a4, _BYTE *a5)
{
  __int64 v7; // r14
  char *v8; // r13
  char v9; // r15
  _DWORD *v10; // r15
  int v11; // ecx
  _BYTE *v12; // rax
  LONGLONG v13; // rdx
  __int64 v14; // r8
  ULONG v15; // ecx
  char *v16; // rax
  PVOID v17; // rax
  char *v18; // r15
  _OWORD *v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  unsigned int v22; // eax
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  _OWORD *ActivityIdThread; // rax
  PVOID *v26; // rdx
  int v27; // [rsp+28h] [rbp-80h]
  char v28; // [rsp+40h] [rbp-68h]
  ULONG Index; // [rsp+44h] [rbp-64h] BYREF
  char *v30; // [rsp+48h] [rbp-60h]
  LONGLONG LargeVbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v32; // [rsp+58h] [rbp-50h]
  __int64 v33; // [rsp+60h] [rbp-48h]
  unsigned int SectorCount; // [rsp+C0h] [rbp+18h]

  SectorCount = a3;
  v33 = *(_QWORD *)(a1 + 64);
  v7 = v33;
  v8 = 0LL;
  v30 = 0LL;
  v9 = 0;
  v28 = 0;
  if ( !*(_BYTE *)(v33 + 5481) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      v27 = a3;
      WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
      a3 = SectorCount;
    }
    if ( *a4 )
    {
      v10 = (_DWORD *)*((_QWORD *)*a4 + 4);
    }
    else
    {
      if ( !a3
        || *a5
        || (v16 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList),
            v8 = v16,
            (v30 = v16) == 0LL) )
      {
LABEL_17:
        v9 = v28;
        goto LABEL_56;
      }
      memset(v16, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v8 + 16), PagedPool);
      v28 = 1;
      v17 = ExAllocateFromNPagedLookasideList(&NtfsMarkUnusedContextLookasideList);
      *a4 = v17;
      memset(v17, 0, 0x48uLL);
      *((_QWORD *)*a4 + 4) = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      memset(*((void **)*a4 + 4), 0, 0x400uLL);
      *((_DWORD *)v8 + 14) |= 1u;
      *((_QWORD *)*a4 + 3) = v8;
      v8 = 0LL;
      v30 = 0LL;
      v18 = (char *)*a4;
      v19 = *(_OWORD **)(a1 + 80);
      if ( v19 )
      {
        *(_OWORD *)(v18 + 56) = *v19;
        *((_QWORD *)v18 + 6) = v18 + 56;
      }
      else
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
        if ( ActivityIdThread )
        {
          *(_OWORD *)(v18 + 56) = *ActivityIdThread;
          *((_QWORD *)v18 + 6) = v18 + 56;
        }
        else
        {
          *((_QWORD *)v18 + 6) = 0LL;
        }
      }
      *((_QWORD *)*a4 + 2) = v7;
      v10 = (_DWORD *)*((_QWORD *)*a4 + 4);
      *v10 = 1024;
      v10[1] = 1;
      v10[2] = 0x80000000;
      v10[5] = 32;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, v7, *a4);
      }
    }
    v11 = v10[5];
    LargeVbn = (LONGLONG)v10 + (unsigned int)(v11 + v10[6]);
    Index = (*v10 - v11) & 0xFFFFFFF0;
    if ( !SectorCount )
      goto LABEL_13;
    if ( !a2 )
    {
      v32 = 0xD300390144LL;
      NtfsAttachCorruptionSimple(a1, 1, 2050, 3735876, 0, v27);
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0xD300390144LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 3735876LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 3735876LL);
    }
    v12 = a5;
    if ( !*a5 )
    {
      v32 = SectorCount;
      if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), a2, a2, SectorCount) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
        }
        v13 = LargeVbn;
        *(_QWORD *)LargeVbn = a2 << *(_BYTE *)(v7 + 480);
        v14 = v32;
        *(_QWORD *)(v13 + 8) = v32 << *(_BYTE *)(v7 + 480);
        v10[6] += 16;
        *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL) += v14;
LABEL_13:
        v12 = a5;
LABEL_14:
        v15 = v10[6];
        if ( v15 >= Index || (!SectorCount || *v12) && v15 )
        {
          v20 = (_QWORD *)*((_QWORD *)*a4 + 3);
          v21 = *(_QWORD **)(v7 + 1600);
          if ( *v21 != v7 + 1592 )
            goto LABEL_53;
          *v20 = v7 + 1592;
          v20[1] = v21;
          *v21 = v20;
          *(_QWORD *)(v7 + 1600) = v20;
          *(_QWORD *)(v7 + 304) += *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
          *((_QWORD *)*a4 + 5) = *(_QWORD *)(*((_QWORD *)*a4 + 3) + 48LL);
          Index = 0;
          LargeVbn = 0LL;
          FsRtlLookupLastBaseMcbEntryAndIndex((PBASE_MCB)(*((_QWORD *)*a4 + 3) + 16LL), &LargeVbn, &LargeVbn, &Index);
          *(_DWORD *)(v7 + 1496) += Index;
          v22 = *(_DWORD *)(v7 + 1496);
          if ( *(_DWORD *)(v7 + 8924) < v22 )
            *(_DWORD *)(v7 + 8924) = v22;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
          }
          *v10 = 28;
          v23 = *a4;
          v24 = *(_QWORD **)(a1 + 432);
          if ( *v24 != a1 + 424 )
LABEL_53:
            __fastfail(3u);
          *v23 = a1 + 424;
          v23[1] = v24;
          *v24 = v23;
          *(_QWORD *)(a1 + 432) = v23;
          *a4 = 0LL;
        }
        goto LABEL_17;
      }
      v12 = a5;
    }
    *v12 = 1;
    goto LABEL_14;
  }
  if ( *a4 )
  {
    NtfsFreeMarkUnusedContext(*a4);
    *a4 = 0LL;
  }
LABEL_56:
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
    }
    if ( v9 )
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v8 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v8);
    v26 = (PVOID *)*a4;
    if ( *a4 )
    {
      if ( v26[4] )
      {
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v26[4]);
        v26 = (PVOID *)*a4;
      }
      if ( v26 )
      {
        ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, v26);
        *a4 = 0LL;
      }
    }
  }
}
