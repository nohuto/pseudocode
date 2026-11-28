/*
 * XREFs of NtfsSetTPMap @ 0x1C01BD40C
 * Callers:
 *     NtfsIsNoSpaceForReserve @ 0x1C00E4CA8 (NtfsIsNoSpaceForReserve.c)
 *     NtfsPreAllocateClusters @ 0x1C010CA7C (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0168CB8 (NtfsInitializeClusterAllocation.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     WPP_SF_iiiii @ 0x1C003FC9C (WPP_SF_iiiii.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0108388 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateTPInfo @ 0x1C01BDCD8 (NtfsUpdateTPInfo.c)
 */

__int64 __fastcall NtfsSetTPMap(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // rdi
  _DWORD *v8; // r13
  int v9; // esi
  __int64 v10; // r12
  bool v11; // zf
  char v12; // cl
  __int64 v13; // rsi
  unsigned __int64 v14; // r8
  ULONG v15; // r9d
  unsigned __int64 v16; // rax
  ULONG v17; // r15d
  int v18; // edx
  __int64 *v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  unsigned int v22; // ecx
  BOOLEAN v23; // al
  ULONG v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // r15
  __int64 v27; // rax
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
  __int64 v41; // [rsp+B0h] [rbp-68h]
  __int64 v42; // [rsp+B8h] [rbp-60h]
  __int64 *v43; // [rsp+C0h] [rbp-58h]
  struct _KEVENT Event; // [rsp+C8h] [rbp-50h] BYREF
  ULONG v45; // [rsp+120h] [rbp+8h]
  __int64 v46; // [rsp+128h] [rbp+10h]
  __int64 v47; // [rsp+130h] [rbp+18h]

  v47 = a3;
  v46 = a2;
  v4 = a3;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 64);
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
    v11 = v10 == 0;
    if ( v10 <= 0 )
      break;
    v12 = *(_BYTE *)(v7 + 480);
    v13 = v5 << v12;
    v41 = v5 << v12;
    v36 = v4 << v12;
    v42 = v4 << v12;
    v14 = *(_QWORD *)(v7 + 8104);
    if ( v5 << v12 < v14 )
      v15 = 0;
    else
      v15 = (v14 != 0) + (unsigned int)((v13 - v14) / *(_QWORD *)(v7 + 8072));
    v45 = v15;
    StartingIndex = v15;
    v16 = (v4 << v12) + v13 - 1;
    if ( v16 < v14 )
      v17 = 0;
    else
      v17 = (v14 != 0) + (unsigned int)((v16 - v14) / *(_QWORD *)(v7 + 8072));
    NumberToSet = v17 - v15 + 1;
    v31 = RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v7 + 8056), v15, NumberToSet);
    if ( !v31 )
    {
      v9 = 0;
      v30 = 0;
      goto LABEL_11;
    }
    if ( (a4 & 1) == 0 )
    {
      v18 = *(_DWORD *)(a1 + 12);
      if ( (v18 & 0x80u) != 0
        && a3 == v4
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v18 & 0x100000) == 0 )
      {
        v29 = *(PVOID *)(v7 + 296);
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
    v19 = (__int64 *)((char *)v8 + (unsigned int)v8[5]);
    v43 = v19;
    *v19 = v13;
    v19[1] = v36;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v29) = 0;
    v9 = NtfsDeviceIoControlAsync3(
           *(_QWORD *)(v7 + 216),
           v7,
           v20,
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
        v21 = *(_DWORD *)(v7 + 8084);
        if ( (v21 & 2) == 0 )
          *(_DWORD *)(v7 + 8084) = v21 | 2;
        if ( v9 == -1073740703 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          ++*(_DWORD *)(640LL * (LockArray_high % NtfsNumberProcessors) + *(_QWORD *)(v7 + 792) + 504);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 281714LL);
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
        v22 = *(_DWORD *)(v7 + 8056);
        if ( v17 == v22 - 1 && v22 > 1 )
        {
          v23 = RtlTestBit((PRTL_BITMAP)(v7 + 8056), v17);
          v24 = v31;
          if ( !v23 )
          {
            v24 = v31 - 1;
            *(_QWORD *)(v7 + 280) += *(_QWORD *)(v7 + 8112) / (unsigned __int64)*(unsigned int *)(v7 + 348);
          }
        }
        else
        {
          v24 = v31;
        }
        *(_QWORD *)(v7 + 280) += v24 * *(_DWORD *)(v7 + 8080);
        RtlSetBits((PRTL_BITMAP)(v7 + 8056), StartingIndex, NumberToSet);
      }
      v9 = 0;
      v30 = 0;
    }
    if ( v9 >= 0 )
    {
LABEL_11:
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
        v11 = v10 == 0;
        break;
      }
      v4 /= 2LL;
      v47 = v4;
      v5 = v46;
    }
  }
  if ( v11 )
  {
    v9 = 0;
    v30 = 0;
  }
  else
  {
    v25 = a3;
    v4 = a3;
    if ( (a4 & 1) == 0 )
    {
      v37 = *(_QWORD *)(v7 + 280);
      v26 = v37 + *(_QWORD *)(v7 + 296) - *(_QWORD *)(v7 + 320) - *(_QWORD *)(v7 + 288);
      if ( v26 >= a3 )
      {
        *(_DWORD *)(a1 + 12) |= 0x80u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 281815LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 281815LL);
      }
      if ( (*(_DWORD *)(v7 + 8084) & 1) != 0 )
      {
        LOBYTE(v25) = 1;
        NtfsUpdateTPInfo(a1, v25);
        v27 = *(_QWORD *)(v7 + 280);
        if ( v27 > v37 && v27 - v37 + v26 >= a3 )
        {
          *(_DWORD *)(a1 + 12) |= 0x80u;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 281836LL);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 281836LL);
        }
      }
    }
  }
  if ( v8 )
    ExFreeToNPagedLookasideList(&NtfsTPMapLookasideList, v8);
  if ( !v10 )
    return 0LL;
  if ( v9 == -1073741697 )
    NtfsAllocateDiskFullContext(a1, v4 << *(_BYTE *)(v7 + 480));
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8088));
  if ( NtfsStatusDebugFlags && v30 )
    NtfsStatusTraceAndDebugInternal(0LL, v30, 281864LL);
  return v30;
}
