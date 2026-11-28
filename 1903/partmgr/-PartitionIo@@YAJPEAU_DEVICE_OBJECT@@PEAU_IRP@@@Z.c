/*
 * XREFs of ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001570
 * Callers:
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001540 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionOverlapCount @ 0x1C0001E80 (PartitionOverlapCount.c)
 *     PmEnumerateOverlaps @ 0x1C0004654 (PmEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  int v5; // ebx
  char *v6; // r12
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  _QWORD *v12; // r15
  _QWORD *v13; // r13
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  int v21; // r15d
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  unsigned __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rax
  int v28; // ecx
  _QWORD *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  _IRP *v32; // rsi
  struct _MDL *v33; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int64 v35; // [rsp+48h] [rbp-60h] BYREF
  struct _IRP *v36; // [rsp+50h] [rbp-58h]
  __int64 v37; // [rsp+58h] [rbp-50h]
  __int64 v38; // [rsp+60h] [rbp-48h]
  unsigned __int64 v39; // [rsp+B0h] [rbp+8h]
  __int64 v40; // [rsp+B0h] [rbp+8h]
  __int64 v41; // [rsp+B8h] [rbp+10h]

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v35 = 0LL;
  v36 = 0LL;
  v5 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v41 = v3;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 448), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      v23 = (_QWORD *)((char *)a2 + 168);
      v24 = *(_QWORD **)(v2 + 440);
      if ( *v24 != v2 + 432 )
        goto LABEL_45;
      *v23 = v2 + 432;
      v5 = 259;
      *((_QWORD *)a2 + 22) = v24;
      *v24 = v23;
      *(_QWORD *)(v2 + 440) = v23;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( !v5 )
  {
    v6 = (char *)a2 + 168;
    *((_QWORD *)a2 + 22) = (char *)a2 + 168;
    *((_QWORD *)a2 + 21) = (char *)a2 + 168;
    v7 = *((_QWORD *)a2 + 23);
    *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
    *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
    *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
    *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
    *(_BYTE *)(v7 - 69) = 0;
    v8 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v8 - 16) = PartitionIoCompletion;
    *(_QWORD *)(v8 - 8) = 0LL;
    *(_BYTE *)(v8 - 69) = -32;
    if ( (*(_DWORD *)(v2 + 40) & 0x80u) != 0 )
    {
      v5 = -1073741810;
      goto LABEL_22;
    }
    v35 = v2;
    v9 = (_QWORD *)(v2 + 312);
    v36 = a2;
    v10 = *(unsigned int *)(v3 + 8);
    v11 = *(_QWORD *)(v3 + 24);
    v12 = *(_QWORD **)(v2 + 312);
    if ( (_QWORD *)*v9 != v9 )
    {
      while ( 1 )
      {
        v13 = v12;
        v12 = (_QWORD *)*v12;
        v14 = v13[2];
        if ( v14 > v11 )
        {
          v25 = v14 - v11;
          if ( v25 >= v10 )
            goto LABEL_19;
          v40 = (unsigned int)v25;
          v5 = PartitionOverlapCount(1, 0, v25, v11, (__int64)&v35);
          if ( v5 < 0 )
            goto LABEL_15;
          v10 -= v40;
          v9 = (_QWORD *)(v2 + 312);
          v11 += v40;
        }
        if ( !v10 )
          goto LABEL_14;
        v15 = v13[2];
        if ( v15 > v11 )
          goto LABEL_13;
        v16 = v11 - v15;
        v17 = v13[4];
        if ( v16 < v17 )
          break;
LABEL_32:
        if ( v12 == v9 )
          goto LABEL_19;
      }
      v18 = v17 - v16;
      v19 = v10;
      if ( v18 < v10 )
        v19 = v18;
      v39 = v19;
      v5 = PartitionOverlapCount(2, (_DWORD)v13, v19, v11, (__int64)&v35);
      if ( v5 < 0 )
        goto LABEL_15;
      v10 -= v39;
      v9 = (_QWORD *)(v2 + 312);
      v11 += v39;
LABEL_13:
      if ( !v10 )
        goto LABEL_14;
      goto LABEL_32;
    }
LABEL_19:
    if ( v10 )
    {
      v21 = v10;
      v5 = PartitionOverlapCount(3, 0, v10, v11, (__int64)&v35);
      if ( v5 < 0 )
        goto LABEL_15;
      LODWORD(v10) = 0;
      LODWORD(v11) = v21 + v11;
    }
LABEL_14:
    v5 = PartitionOverlapCount(4, 0, v10, v11, (__int64)&v35);
LABEL_15:
    if ( v5 < 0 )
      goto LABEL_22;
    if ( (_DWORD)v37 == 1 )
    {
      *(_QWORD *)(*((_QWORD *)a2 + 23) - 48LL) = v38;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
    v5 = PmEnumerateOverlaps(
           (int)v2 + 312,
           *(_QWORD *)(v41 + 24),
           *(_DWORD *)(v41 + 8),
           (unsigned int)&PartitionOverlapIo,
           (__int64)&v35);
    if ( v5 >= 0 )
    {
      *((_QWORD *)a2 + 23) -= 72LL;
      v26 = 0;
      v27 = *((_QWORD *)a2 + 23);
      --*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 7) = 0LL;
      *((_DWORD *)a2 + 12) = 0;
      *(_BYTE *)(v27 + 3) |= 1u;
      v28 = v37;
      *((_QWORD *)a2 + 15) = (int)v37;
      if ( !v28 )
        return 259;
      while ( 1 )
      {
        v29 = *(_QWORD **)v6;
        if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 )
          break;
        v30 = *v29;
        if ( *(_QWORD **)(*v29 + 8LL) != v29 )
          break;
        *(_QWORD *)v6 = v30;
        *(_QWORD *)(v30 + 8) = v6;
        v29[1] = v29;
        *v29 = v29;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)(v29 - 21));
        if ( ++v26 >= (unsigned int)v37 )
          return 259;
      }
LABEL_45:
      __fastfail(3u);
    }
LABEL_22:
    while ( 1 )
    {
      v22 = *(_QWORD **)v6;
      if ( *(char **)v6 == v6 )
        break;
      if ( (char *)v22[1] != v6 )
        goto LABEL_45;
      v31 = *v22;
      if ( *(_QWORD **)(*v22 + 8LL) != v22 )
        goto LABEL_45;
      *(_QWORD *)v6 = v31;
      v32 = (_IRP *)(v22 - 21);
      *(_QWORD *)(v31 + 8) = v6;
      v33 = (struct _MDL *)*(v22 - 20);
      if ( v33 )
        IoFreeMdl(v33);
      IoFreeIrp(v32);
    }
    --*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) -= 72LL;
    *((_QWORD *)a2 + 7) = 0LL;
    *((_DWORD *)a2 + 12) = v5;
    IofCompleteRequest(a2, 0);
  }
  return (unsigned int)v5;
}
