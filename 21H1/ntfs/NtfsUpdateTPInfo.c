/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C01F9488
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C018D660 (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C01F8BAC (NtfsSetTPMap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0141F50 (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C01F9234 (NtfsSyncTPMap.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // r14
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebx
  char v7; // si
  size_t v8; // rax
  _DWORD *PoolWithTag; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // ebx
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  unsigned __int128 v20; // rtt
  unsigned int v21; // eax
  ULONG v22; // esi
  unsigned int v23; // edi
  PVOID v24; // rbx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // [rsp+40h] [rbp-D8h]
  PVOID v28; // [rsp+48h] [rbp-D0h]
  unsigned __int64 v29; // [rsp+68h] [rbp-B0h]
  unsigned int v30; // [rsp+70h] [rbp-A8h]
  PIRP Irp; // [rsp+78h] [rbp-A0h] BYREF
  _DWORD *v32; // [rsp+80h] [rbp-98h]
  PVOID v33; // [rsp+88h] [rbp-90h]
  __int64 v34; // [rsp+90h] [rbp-88h]
  unsigned __int64 v35; // [rsp+98h] [rbp-80h]
  unsigned __int64 v36; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v37; // [rsp+A8h] [rbp-70h]
  size_t Size; // [rsp+B0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v40; // [rsp+D0h] [rbp-48h]
  char v41; // [rsp+120h] [rbp+8h]
  unsigned __int64 v42; // [rsp+120h] [rbp+8h]
  char v44; // [rsp+130h] [rbp+18h]
  unsigned int v45; // [rsp+138h] [rbp+20h]
  char *v46; // [rsp+138h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v32 = 0LL;
  v33 = 0LL;
  v34 = *(_QWORD *)(v3 + 0x2000);
  v4 = 0LL;
  v36 = (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) + 1LL;
  v5 = v36;
  v29 = v36;
  v6 = ((((unsigned int)((-v34 & (v34 + v36 - 1)) / v34) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v7 = 0;
  v41 = 0;
  v44 = 0;
  memset(&Event, 0, sizeof(Event));
  Irp = 0LL;
  while ( 1 )
  {
LABEL_2:
    v30 = v6 + 80;
    v8 = v6 + 80;
    if ( v6 + 80 < 0x40 )
      v8 = 64LL;
    Size = v8;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v8, 0x4246744Eu);
    v32 = PoolWithTag;
    if ( PoolWithTag )
      break;
    v6 >>= 1;
    if ( !v6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 282323LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 282323LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483643;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = 16;
    v10 = (unsigned int)PoolWithTag[3];
    *(_DWORD *)((char *)PoolWithTag + v10) = 1;
    *(_DWORD *)((char *)PoolWithTag + v10 + 4) = 16;
    *(_DWORD *)((char *)PoolWithTag + v10 + 12) = 40;
    if ( v7 )
    {
      PoolWithTag[5] = 48;
      PoolWithTag[6] = 16;
      v11 = (unsigned int)PoolWithTag[5];
      *(_QWORD *)((char *)PoolWithTag + v11) = v4;
      *(_QWORD *)((char *)PoolWithTag + v11 + 8) = v5;
    }
    else
    {
      PoolWithTag[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v28) = 1;
    LODWORD(v27) = v30;
    v13 = NtfsDeviceIoControlAsync3(
            a1,
            *(_QWORD *)(v3 + 224),
            v3,
            v12,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v27,
            v28,
            0LL,
            &Irp);
    v45 = v13;
    if ( v13 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v13 = *((_DWORD *)Irp + 12);
      v45 = v13;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v13 == -1073741789 )
    {
      v5 >>= 1;
      v29 = v5;
      v37 = v5;
      if ( !v5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 282400LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 282400LL);
      }
      goto LABEL_20;
    }
    if ( v13 < 0 )
    {
      if ( NtfsStatusDebugFlags && v45 < 0xFFFFFFED && v45 != -1073741802 && v45 + 2147483643 > 1 && v45 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v45, 282409LL);
      NtfsRaiseStatusInternal(a1, v45, 0, 0, 282409LL);
    }
    v14 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v14 < 0x24 || (v15 = PoolWithTag[8], v15 < 0x28) || (unsigned int)v14 + v15 > v30 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 282420LL);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 282420LL);
    }
    v16 = (__int64)PoolWithTag + v14;
    v46 = (char *)PoolWithTag + v14;
    if ( v41 )
    {
      v17 = *(_QWORD *)(v16 + 8);
      if ( v17 != v34 )
      {
        v34 = *(_QWORD *)(v16 + 8);
        v40 = v17;
        v4 = 0LL;
        v35 = 0LL;
        v5 = v36;
        v29 = v36;
        v37 = v36;
        v7 = 0;
        v41 = 0;
        v6 = ((((unsigned int)((-v17 & (v17 + v36 - 1)) / v17) + 7) >> 3) + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v32 = 0LL;
        goto LABEL_2;
      }
    }
    if ( !a2 || v44 )
      break;
    *(_DWORD *)(v3 + 8204) |= 1u;
    RtlClearAllBits((PRTL_BITMAP)(v3 + 8176));
    RtlSetBit((PRTL_BITMAP)(v3 + 8176), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8224) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v44 = 1;
LABEL_51:
    NtfsSyncTPMap(a1, v4, v16);
    *(_DWORD *)(v3 + 8204) &= ~1u;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(v3 + 8224);
      v35 = v4;
    }
    v4 += *(_QWORD *)(v16 + 8) * *(unsigned int *)(v16 + 24);
    v35 = v4;
    if ( v4 >= v36 )
      goto LABEL_56;
    if ( v5 + v4 > v36 )
    {
      v5 = v36 - v4;
      v29 = v36 - v4;
      v37 = v36 - v4;
    }
LABEL_20:
    v7 = 1;
    v41 = 1;
  }
  if ( v4 )
    goto LABEL_51;
  v18 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v42 = v18;
  v19 = *(_QWORD *)(v3 + 8224);
  if ( v19 == -1LL )
  {
    v19 = *(_QWORD *)(v16 + 16);
    *(_QWORD *)(v3 + 8224) = v19;
    *(_QWORD *)(v3 + 8216) = v19;
  }
  if ( !(v19 % *(unsigned int *)(v3 + 356)) )
  {
    if ( v18 < v19 )
    {
      v21 = 0;
    }
    else
    {
      *(_QWORD *)&v20 = v18 - v19;
      *((_QWORD *)&v20 + 1) = v19 % *(unsigned int *)(v3 + 356);
      v21 = (v19 != 0) + (unsigned int)(v20 / *(unsigned __int64 *)(v3 + 0x2000));
    }
    v22 = v21 + 1;
    v23 = (((v21 + 8) >> 3) + 3) & 0xFFFFFFFC;
    v24 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v23, 0x4246744Eu);
    v33 = v24;
    memset(v24, 0, v23);
    RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8176), (PULONG)v24, v22);
    v33 = 0LL;
    v25 = *(_QWORD *)(v3 + 8224);
    v26 = v42;
    if ( v22 <= 1 )
    {
      if ( v42 >= v25 )
        v26 = *(_QWORD *)(v3 + 8224);
      *(_QWORD *)(v3 + 8224) = v26;
    }
    else
    {
      *(_QWORD *)(v3 + 8232) = (v42 - v25) % *(_QWORD *)(v3 + 0x2000);
    }
    RtlSetBit((PRTL_BITMAP)(v3 + 8176), 0);
    *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8224) / (unsigned __int64)*(unsigned int *)(v3 + 356);
    v5 = v29;
    v16 = (__int64)v46;
    goto LABEL_51;
  }
LABEL_56:
  ExFreePoolWithTag(PoolWithTag, 0);
}
