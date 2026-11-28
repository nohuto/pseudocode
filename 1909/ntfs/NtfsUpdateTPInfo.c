/*
 * XREFs of NtfsUpdateTPInfo @ 0x1C01CF4BC
 * Callers:
 *     NtfsInitializeClusterAllocation @ 0x1C015BD30 (NtfsInitializeClusterAllocation.c)
 *     NtfsSetTPMap @ 0x1C01CEBD4 (NtfsSetTPMap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0142900 (NtfsDeviceIoControlAsync3.c)
 *     NtfsSyncTPMap @ 0x1C01CF260 (NtfsSyncTPMap.c)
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
  unsigned __int64 v26; // rdx
  PVOID v27; // [rsp+38h] [rbp-E0h]
  unsigned int v28; // [rsp+64h] [rbp-B4h]
  unsigned __int64 v29; // [rsp+70h] [rbp-A8h]
  PIRP Irp; // [rsp+88h] [rbp-90h] BYREF
  __int64 v31; // [rsp+90h] [rbp-88h]
  size_t Size; // [rsp+98h] [rbp-80h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-78h]
  unsigned __int64 v34; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v35; // [rsp+B0h] [rbp-68h]
  struct _KEVENT Event; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v37; // [rsp+D0h] [rbp-48h]
  char v38; // [rsp+120h] [rbp+8h]
  unsigned __int64 v39; // [rsp+120h] [rbp+8h]
  char v41; // [rsp+130h] [rbp+18h]
  unsigned int v42; // [rsp+138h] [rbp+20h]
  char *v43; // [rsp+138h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = 0LL;
  v5 = *(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488);
  v6 = v5 + 1;
  v34 = v5 + 1;
  v29 = v5 + 1;
  v31 = 0x10000000LL;
  v7 = ((((unsigned int)((unsigned __int64)(v5 + 0xFFFFFFF) >> 28) + 7) >> 3) + 3) & 0xFFFFFFFC;
  v8 = 0;
  v38 = 0;
  v41 = 0;
  memset(&Event, 0, sizeof(Event));
  while ( 1 )
  {
LABEL_2:
    v28 = v7 + 80;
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 281878LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 281878LL);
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
    LODWORD(v27) = v28;
    v14 = NtfsDeviceIoControlAsync3(
            *(_QWORD *)(v3 + 224),
            v3,
            v13,
            (__int64)NtfsDsmMapOrAllocationCompletionRoutine,
            (__int64)&Event,
            (__int64)PoolWithTag,
            0x40u,
            v27,
            1,
            0LL,
            &Irp);
    v42 = v14;
    if ( v14 >= 0 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v14 = *((_DWORD *)Irp + 12);
      v42 = v14;
      IoFreeIrp(Irp);
      Irp = 0LL;
    }
    if ( v14 == -1073741789 )
    {
      v6 >>= 1;
      v29 = v6;
      v35 = v6;
      if ( !v6 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 281954LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 281954LL);
      }
      goto LABEL_20;
    }
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v42, 281963LL);
      NtfsRaiseStatusInternal(a1, v42, 0, 0, 281963LL);
    }
    v15 = (unsigned int)PoolWithTag[7];
    if ( (unsigned int)v15 < 0x24 || (v16 = PoolWithTag[8], v16 < 0x28) || (unsigned int)v15 + v16 > v28 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 281974LL);
      NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 281974LL);
    }
    v17 = (__int64)PoolWithTag + v15;
    v43 = (char *)PoolWithTag + v15;
    if ( v38 )
    {
      v18 = *(_QWORD *)(v17 + 8);
      if ( v18 != v31 )
      {
        v31 = *(_QWORD *)(v17 + 8);
        v37 = v18;
        v7 = ((((unsigned int)((-v18 & (unsigned __int64)(v18 + (*(_QWORD *)(v3 + 296) << *(_BYTE *)(v3 + 488)) - 1LL))
                             / v18)
              + 7) >> 3)
            + 3) & 0xFFFFFFFC;
        ExFreePoolWithTag(PoolWithTag, 0);
        v8 = v38;
        goto LABEL_2;
      }
    }
    if ( !a2 || v41 )
    {
      if ( !v4 )
      {
        if ( *(_QWORD *)(v17 + 16) % (unsigned __int64)*(unsigned int *)(v3 + 356) )
          break;
        v19 = *(_QWORD *)(v17 + 8);
        *(_QWORD *)(v3 + 8072) = v19;
        v20 = *(_BYTE *)(v3 + 488);
        *(_DWORD *)(v3 + 8080) = (v19 + *(unsigned int *)(v3 + 480)) >> v20;
        v39 = *(_QWORD *)(v3 + 296) << v20;
        v21 = *(_QWORD *)(v17 + 16);
        *(_QWORD *)(v3 + 8104) = v21;
        *(_QWORD *)(v3 + 8096) = v21;
        if ( v39 < v21 )
          v22 = 0;
        else
          v22 = (v21 != 0) + (unsigned int)((v39 - v21) / *(_QWORD *)(v3 + 8072));
        v23 = v22 + 1;
        v24 = (((v22 + 8) >> 3) + 3) & 0xFFFFFFFC;
        v25 = ExAllocatePoolWithTag((POOL_TYPE)17, v24, 0x4246744Eu);
        memset(v25, 0, v24);
        RtlInitializeBitMap((PRTL_BITMAP)(v3 + 8056), (PULONG)v25, v23);
        if ( v23 <= 1 )
        {
          v26 = v39;
          if ( v39 >= *(_QWORD *)(v3 + 8104) )
            v26 = *(_QWORD *)(v3 + 8104);
          *(_QWORD *)(v3 + 8104) = v26;
        }
        else
        {
          *(_QWORD *)(v3 + 8112) = (*(_QWORD *)(v3 + 296) * (unsigned __int64)*(unsigned int *)(v3 + 356)
                                  - *(_QWORD *)(v3 + 8104))
                                 % *(_QWORD *)(v3 + 8072);
        }
        RtlSetBit((PRTL_BITMAP)(v3 + 8056), 0);
        *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8104) / (unsigned __int64)*(unsigned int *)(v3 + 356);
        v17 = (__int64)v43;
        v6 = v29;
      }
    }
    else
    {
      *(_DWORD *)(v3 + 8084) |= 1u;
      RtlClearAllBits((PRTL_BITMAP)(v3 + 8056));
      RtlSetBit((PRTL_BITMAP)(v3 + 8056), 0);
      *(_QWORD *)(v3 + 288) = *(_QWORD *)(v3 + 8104) / (unsigned __int64)*(unsigned int *)(v3 + 356);
      v41 = 1;
    }
    NtfsSyncTPMap(a1, v4, v17);
    *(_DWORD *)(v3 + 8084) &= ~1u;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(v3 + 8104);
      v33 = v4;
    }
    v4 += *(_QWORD *)(v17 + 8) * *(unsigned int *)(v17 + 24);
    v33 = v4;
    if ( v4 >= v34 )
      break;
    if ( v6 + v4 > v34 )
    {
      v6 = v34 - v4;
      v29 = v34 - v4;
      v35 = v34 - v4;
    }
LABEL_20:
    v8 = 1;
    v38 = 1;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
}
