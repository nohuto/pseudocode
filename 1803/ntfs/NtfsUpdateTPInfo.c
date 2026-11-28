/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C01A2768
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C013C0AC (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00E46B0 (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C01A2534 (NtfsSyncTPMap.c)
 */

void __fastcall NtfsUpdateTPInfo(__int64 a1, char a2)
{
  __int64 v3; // r14
  unsigned __int64 v4; // r12
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  unsigned int v7; // ebx
  char v8; // di
  size_t v9; // rax
  _DWORD *PoolWithTag; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rax
  char v20; // cl
  unsigned __int64 v21; // r8
  unsigned int v22; // eax
  ULONG v23; // esi
  unsigned int v24; // ebx
  PVOID v25; // rdi
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  PVOID v28; // [rsp+38h] [rbp-E0h]
  unsigned int v29; // [rsp+64h] [rbp-B4h]
  unsigned __int64 v30; // [rsp+70h] [rbp-A8h]
  PIRP Irp; // [rsp+88h] [rbp-90h] BYREF
  __int64 v32; // [rsp+90h] [rbp-88h]
  size_t Size; // [rsp+98h] [rbp-80h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v35; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v36; // [rsp+B0h] [rbp-68h]
  __int64 v37; // [rsp+B8h] [rbp-60h]
  struct _KEVENT Event; // [rsp+C0h] [rbp-58h] BYREF
  char v39; // [rsp+120h] [rbp+8h]
  unsigned __int64 v40; // [rsp+120h] [rbp+8h]
  char v42; // [rsp+130h] [rbp+18h]
  unsigned int v43; // [rsp+138h] [rbp+20h]
  char *v44; // [rsp+138h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 64);
  v4 = 0LL;
  v5 = *(_QWORD *)(v3 + 288) << *(_BYTE *)(v3 + 480);
  v6 = v5 + 1;
  v35 = v5 + 1;
  v30 = v5 + 1;
  v32 = 0x10000000LL;
  v7 = ((((unsigned int)((unsigned __int64)(v5 + 0xFFFFFFF) >> 28) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v8 = 0;
  v39 = 0;
  v42 = 0;
  while ( 1 )
  {
LABEL_2:
    v29 = v7 + 80;
    v9 = v7 + 80;
    if ( v7 + 80 < 0x40 )
      v9 = 64LL;
    Size = v9;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v9, 0x4246744Eu);
    if ( PoolWithTag )
      break;
    v7 >>= 1;
    if ( !v7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 281685LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 281685LL);
    }
  }
  while ( 1 )
  {
    memset(PoolWithTag, 0, Size);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483643;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = 16;
    v11 = (unsigned int)PoolWithTag[3];
    *(_DWORD *)((char *)PoolWithTag + v11) = 1;
    *(_DWORD *)((char *)PoolWithTag + v11 + 4) = 16;
    *(_DWORD *)((char *)PoolWithTag + v11 + 12) = 40;
    if ( v8 )
    {
      PoolWithTag[5] = 48;
      PoolWithTag[6] = 16;
      v12 = (unsigned int)PoolWithTag[5];
      *(_QWORD *)((char *)PoolWithTag + v12) = v4;
      *(_QWORD *)((char *)PoolWithTag + v12 + 8) = v6;
    }
    else
    {
      PoolWithTag[2] |= 1u;
    }
    KeInitializeEvent(&Event, NotificationEvent, 0);
    LODWORD(v28) = v29;
    v14 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v3 + 216),
            v3,
            v13,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v28,
            1,
            0LL,
            &Irp);
    v43 = v14;
    if ( v14 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v14 = *((_DWORD *)Irp + 12);
      v43 = v14;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v14 == -1073741789 )
    {
      v6 >>= 1;
      v30 = v6;
      v36 = v6;
      if ( !v6 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 281761LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 281761LL);
      }
      goto LABEL_20;
    }
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v43, 281770LL);
      NtfsRaiseStatusInternal(a1, v43, 0, 0, 281770LL);
    }
    v15 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v15 < 0x24 || (v16 = PoolWithTag[8], v16 < 0x28) || (unsigned int)v15 + v16 > v29 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 281781LL);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 281781LL);
    }
    v17 = (__int64)PoolWithTag + v15;
    v44 = (char *)PoolWithTag + v15;
    if ( v39 )
    {
      v18 = *(_QWORD *)(v17 + 8);
      if ( v18 != v32 )
      {
        v32 = *(_QWORD *)(v17 + 8);
        v37 = v18;
        v7 = ((((unsigned int)((-v18 & (unsigned __int64)(v18 + (*(_QWORD *)(v3 + 288) << *(_BYTE *)(v3 + 480)) - 1LL))
                             / v18)
              + 7) >> 3)
            + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v8 = v39;
        goto LABEL_2;
      }
    }
    if ( !a2 || v42 )
    {
      if ( !v4 )
      {
        if ( *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v3 + 348) )
          break;
        v19 = *(_QWORD *)(v17 + 8);
        *(_QWORD *)(v3 + 7792) = v19;
        v20 = *(_BYTE *)(v3 + 480);
        *(_DWORD *)(v3 + 7800) = (v19 + *(unsigned int *)(v3 + 472)) >> v20;
        v40 = *(_QWORD *)(v3 + 288) << v20;
        v21 = *(_QWORD *)(v17 + 16);
        *(_QWORD *)(v3 + 7824) = v21;
        *(_QWORD *)(v3 + 7816) = v21;
        if ( v40 < v21 )
          v22 = 0;
        else
          v22 = (v21 != 0) + (unsigned int)((v40 - v21) / *(_QWORD *)(v3 + 7792));
        v23 = v22 + 1;
        v24 = (((v22 + 8) >> 3) + 3) & 0xFFFFFFFC;
        v25 = ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x4246744Eu);
        memset(v25, 0, v24);
        RtlInitializeBitMap((PRTL_BITMAP)(v3 + 7776), (PULONG)v25, v23);
        v26 = *(_QWORD *)(v3 + 7824);
        if ( v23 <= 1 )
        {
          v27 = v40;
          if ( v40 >= v26 )
            v27 = *(_QWORD *)(v3 + 7824);
          *(_QWORD *)(v3 + 7824) = v27;
        }
        else
        {
          *(_QWORD *)(v3 + 7832) = (*(_QWORD *)(v3 + 288) * *(unsigned int *)(v3 + 348) - v26) % *(_QWORD *)(v3 + 7792);
        }
        RtlSetBit((PRTL_BITMAP)(v3 + 7776), 0);
        *(_QWORD *)(v3 + 280) = *(_QWORD *)(v3 + 7824) / (unsigned __int64)*(unsigned int *)(v3 + 348);
        v17 = (__int64)v44;
        v6 = v30;
      }
    }
    else
    {
      *(_DWORD *)(v3 + 7804) |= 1u;
      RtlClearAllBits((PRTL_BITMAP)(v3 + 7776));
      RtlSetBit((PRTL_BITMAP)(v3 + 7776), 0);
      *(_QWORD *)(v3 + 280) = *(_QWORD *)(v3 + 7824) / (unsigned __int64)*(unsigned int *)(v3 + 348);
      v42 = 1;
    }
    NtfsSyncTPMap(a1, v4, v17);
    *(_DWORD *)(v3 + 7804) &= ~1u;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(v3 + 7824);
      v34 = v4;
    }
    v4 += *(_QWORD *)(v17 + 8) * *(unsigned int *)(v17 + 24);
    v34 = v4;
    if ( v4 >= v35 )
      break;
    if ( v6 + v4 > v35 )
    {
      v6 = v35 - v4;
      v30 = v35 - v4;
      v36 = v35 - v4;
    }
LABEL_20:
    v8 = 1;
    v39 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
}
