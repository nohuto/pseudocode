/*
 * XREFs of NtfsSetTPMap @ 0x1C01CFA94
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00B8DB4 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsScanEntireBitmap @ 0x1C00C09F0 (NtfsScanEntireBitmap.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C0146058 (NtfsIsNoSpaceForReserve.c)
 *     NtfsInitializeClusterAllocation @ 0x1C015A880 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iiiii @ 0x1C0041A90 (WPP_SF_iiiii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0128440 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C01D037C (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // rdi
  _DWORD *v8; // r13
  int v9; // esi
  __int64 v10; // r12
  bool v12; // zf
  char v13; // cl
  __int64 v14; // rsi
  unsigned __int64 v15; // r8
  ULONG v16; // r9d
  unsigned __int64 v17; // rax
  ULONG v18; // r15d
  int v19; // edx
  __int64 *v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // ecx
  BOOLEAN v24; // al
  ULONG v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r15
  __int64 v28; // rax
  PVOID v29; // [rsp+38h] [rbp-E0h]
  unsigned int v30; // [rsp+60h] [rbp-B8h]
  ULONG v31; // [rsp+64h] [rbp-B4h]
  int NumberToSet; // [rsp+6Ch] [rbp-ACh]
  ULONG StartingIndex; // [rsp+78h] [rbp-A0h]
  _DWORD *v35; // [rsp+88h] [rbp-90h]
  __int64 v36; // [rsp+90h] [rbp-88h]
  __int64 v37; // [rsp+90h] [rbp-88h]
  PIRP Irp; // [rsp+98h] [rbp-80h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-78h]
  unsigned int LockArray_high; // [rsp+A8h] [rbp-70h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-50h]
  __int64 v43; // [rsp+D0h] [rbp-48h]
  __int64 *v44; // [rsp+D8h] [rbp-40h]
  ULONG v45; // [rsp+120h] [rbp+8h]
  __int64 v46; // [rsp+128h] [rbp+10h]
  __int64 v47; // [rsp+130h] [rbp+18h]

  v47 = a3;
  v46 = a2;
  v4 = a3;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = 0LL;
  v35 = 0LL;
  v9 = -1073741697;
  v30 = -1073741697;
  v10 = a3;
  v39 = a3;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v12 = v10 == 0;
    if ( v10 <= 0 )
      break;
    v13 = *(_BYTE *)(v7 + 488);
    v14 = v5 << v13;
    v42 = v5 << v13;
    v36 = v4 << v13;
    v43 = v4 << v13;
    v15 = *(_QWORD *)(v7 + 8104);
    if ( v5 << v13 < v15 )
      v16 = 0;
    else
      v16 = (v15 != 0) + (unsigned int)((v14 - v15) / *(_QWORD *)(v7 + 8072));
    v45 = v16;
    StartingIndex = v16;
    v17 = (v4 << v13) + v14 - 1;
    if ( v17 < v15 )
      v18 = 0;
    else
      v18 = (v15 != 0) + (unsigned int)((v17 - v15) / *(_QWORD *)(v7 + 8072));
    NumberToSet = v18 - v16 + 1;
    v31 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8056), v16, NumberToSet);
    if ( !v31 )
    {
      v9 = 0;
      v30 = 0;
      goto LABEL_12;
    }
    memset(&Event, 0, sizeof(Event));
    if ( (a4 & 1) == 0 )
    {
      v19 = *(_DWORD *)(a1 + 12);
      if ( (v19 & 0x80u) != 0
        && a3 == v4
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v19 & 0x100000) == 0 )
      {
        v29 = *(PVOID *)(v7 + 304);
        WPP_SF_iiiii(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
    }
    if ( !v8 )
    {
      v8 = ExAllocateFromNPagedLookasideList(&NtfsTPMapLookasideList);
      v35 = v8;
    }
    memset(v8, 0, 0x30uLL);
    *v8 = 28;
    v8[1] = -2147483636;
    v8[5] = 32;
    v8[6] = 16;
    v20 = (__int64 *)((char *)v8 + (unsigned int)v8[5]);
    v44 = v20;
    *v20 = v14;
    v20[1] = v36;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v29) = 0;
    v9 = NtfsDeviceIoControlAsync3(
           *(_QWORD *)(v7 + 224),
           v7,
           v21,
           (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
           (__int64)&Event,
           (__int64)v8,
           0x30u,
           v29,
           1,
           0LL,
           &Irp);
    v30 = v9;
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v9 = *((_DWORD *)Irp + 12);
      v30 = v9;
      IoFreeIrp(Irp);
      Irp = 0LL;
      if ( v9 != -1073741637 )
      {
        v22 = *(_DWORD *)(v7 + 8084);
        if ( (v22 & 2) == 0 )
          *(_DWORD *)(v7 + 8084) = v22 | 2;
        if ( v9 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(640LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 800) + 504);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 281637LL);
          v9 = -1073741697;
          v30 = -1073741697;
          v4 = v47;
          v8 = v35;
          v10 = v39;
          StartingIndex = v45;
        }
      }
    }
    if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741637 )
    {
      if ( (a4 & 2) == 0 )
      {
        v23 = *(_DWORD *)(v7 + 8056);
        if ( v18 == v23 - 1 && v23 > 1 )
        {
          v24 = RtlTestBit((PRTL_BITMAP)(v7 + 8056), v18);
          v25 = v31;
          if ( !v24 )
          {
            v25 = v31 - 1;
            *(_QWORD *)(v7 + 288) += *(_QWORD *)(v7 + 8112) / (unsigned __int64)*(unsigned int *)(v7 + 356);
          }
        }
        else
        {
          v25 = v31;
        }
        *(_QWORD *)(v7 + 288) += v25 * *(_DWORD *)(v7 + 8080);
        RtlSetBits((PRTL_BITMAP)(v7 + 8056), StartingIndex, NumberToSet);
      }
      v9 = 0;
      v30 = 0;
    }
    if ( v9 >= 0 )
    {
LABEL_12:
      v10 -= v4;
      v39 = v10;
      v5 = v4 + v46;
      v46 += v4;
      if ( v10 < v4 )
        v4 = v10;
      v47 = v4;
    }
    else
    {
      if ( v4 <= 1 )
      {
        v12 = v10 == 0;
        break;
      }
      v4 /= 2LL;
      v47 = v4;
      v5 = v46;
    }
  }
  if ( v12 )
  {
    v9 = 0;
    v30 = 0;
  }
  else
  {
    v26 = a3;
    v4 = a3;
    if ( (a4 & 1) == 0 )
    {
      v37 = *(_QWORD *)(v7 + 288);
      v27 = v37 + *(_QWORD *)(v7 + 304) - *(_QWORD *)(v7 + 328) - *(_QWORD *)(v7 + 296);
      if ( v27 >= a3 )
      {
        *(_DWORD *)(a1 + 12) |= 0x80u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 281738LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 281738LL);
      }
      if ( (*(_DWORD *)(v7 + 8084) & 1) != 0 )
      {
        LOBYTE(v26) = 1;
        NtfsUpdateTPInfo(a1, v26);
        v28 = *(_QWORD *)(v7 + 288);
        if ( v28 > v37 && v28 - v37 + v27 >= a3 )
        {
          *(_DWORD *)(a1 + 12) |= 0x80u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 281759LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 281759LL);
        }
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v10 )
    return 0LL;
  if ( v9 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v4 << *(_BYTE *)(v7 + 488));
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8088));
  if ( NtfsStatusDebugFlags && v30 )
    NtfsStatusTraceAndDebugInternal(0LL, v30, 281787LL);
  return v30;
}
