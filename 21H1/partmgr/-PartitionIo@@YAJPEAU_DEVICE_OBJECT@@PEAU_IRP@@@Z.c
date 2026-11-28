/*
 * XREFs of ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003540
 * Callers:
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003510 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmEnumerateOverlaps @ 0x1C0002D98 (PmEnumerateOverlaps.c)
 *     PartitionOverlapCount @ 0x1C0003DE0 (PartitionOverlapCount.c)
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
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _IRP *v25; // rsi
  struct _MDL *v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // r15d
  int v29; // ebx
  __int64 v30; // rax
  int v31; // ecx
  _QWORD *v32; // rdx
  __int64 v33; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int128 v35; // [rsp+48h] [rbp-60h] BYREF
  __int128 v36; // [rsp+58h] [rbp-50h]
  unsigned __int64 v37; // [rsp+B0h] [rbp+8h]
  __int64 v38; // [rsp+B0h] [rbp+8h]
  __int64 v39; // [rsp+B8h] [rbp+10h]

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v35 = 0LL;
  v39 = v3;
  v36 = 0LL;
  v5 = 0;
  if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 448), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      v21 = (_QWORD *)((char *)a2 + 168);
      v22 = *(_QWORD **)(v2 + 440);
      if ( *v22 != v2 + 432 )
        goto LABEL_44;
      *v21 = v2 + 432;
      v5 = 259;
      *((_QWORD *)a2 + 22) = v22;
      *v22 = v21;
      *(_QWORD *)(v2 + 440) = v21;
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
      goto LABEL_25;
    }
    *(_QWORD *)&v35 = v2;
    v9 = (_QWORD *)(v2 + 312);
    *((_QWORD *)&v35 + 1) = a2;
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
          v27 = v14 - v11;
          if ( v27 >= v10 )
            goto LABEL_35;
          v38 = (unsigned int)v27;
          v5 = PartitionOverlapCount(1, 0, v27, v11, (__int64)&v35);
          if ( v5 < 0 )
            goto LABEL_15;
          v10 -= v38;
          v9 = (_QWORD *)(v2 + 312);
          v11 += v38;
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
LABEL_34:
        if ( v12 == v9 )
          goto LABEL_35;
      }
      v18 = v17 - v16;
      v19 = v10;
      if ( v18 < v10 )
        v19 = v18;
      v37 = v19;
      v5 = PartitionOverlapCount(2, (_DWORD)v13, v19, v11, (__int64)&v35);
      if ( v5 < 0 )
        goto LABEL_15;
      v10 -= v37;
      v9 = (_QWORD *)(v2 + 312);
      v11 += v37;
LABEL_13:
      if ( !v10 )
        goto LABEL_14;
      goto LABEL_34;
    }
LABEL_35:
    if ( v10 )
    {
      v28 = v10;
      v5 = PartitionOverlapCount(3, 0, v10, v11, (__int64)&v35);
      if ( v5 < 0 )
        goto LABEL_15;
      LODWORD(v10) = 0;
      LODWORD(v11) = v28 + v11;
    }
LABEL_14:
    v5 = PartitionOverlapCount(4, 0, v10, v11, (__int64)&v35);
LABEL_15:
    if ( v5 < 0 )
      goto LABEL_25;
    if ( (_DWORD)v36 == 1 )
    {
      *(_QWORD *)(*((_QWORD *)a2 + 23) - 48LL) = *((_QWORD *)&v36 + 1);
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
    v5 = PmEnumerateOverlaps(
           (_QWORD **)(v2 + 312),
           *(_QWORD *)(v39 + 24),
           *(unsigned int *)(v39 + 8),
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))&PartitionOverlapIo,
           (__int64)&v35);
    if ( v5 >= 0 )
    {
      *((_QWORD *)a2 + 23) -= 72LL;
      v29 = 0;
      --*((_BYTE *)a2 + 67);
      v30 = *((_QWORD *)a2 + 23);
      *((_QWORD *)a2 + 7) = 0LL;
      *((_DWORD *)a2 + 12) = 0;
      *(_BYTE *)(v30 + 3) |= 1u;
      v31 = v36;
      *((_QWORD *)a2 + 15) = (int)v36;
      if ( !v31 )
        return 259;
      while ( 1 )
      {
        v32 = *(_QWORD **)v6;
        if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 )
          break;
        v33 = *v32;
        if ( *(_QWORD **)(*v32 + 8LL) != v32 )
          break;
        *(_QWORD *)v6 = v33;
        *(_QWORD *)(v33 + 8) = v6;
        v32[1] = v32;
        *v32 = v32;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)(v32 - 21));
        if ( ++v29 >= (unsigned int)v36 )
          return 259;
      }
LABEL_44:
      __fastfail(3u);
    }
LABEL_25:
    while ( 1 )
    {
      v23 = *(_QWORD **)v6;
      if ( *(char **)v6 == v6 )
        break;
      if ( (char *)v23[1] != v6 )
        goto LABEL_44;
      v24 = *v23;
      if ( *(_QWORD **)(*v23 + 8LL) != v23 )
        goto LABEL_44;
      *(_QWORD *)v6 = v24;
      v25 = (_IRP *)(v23 - 21);
      *(_QWORD *)(v24 + 8) = v6;
      v26 = (struct _MDL *)*(v23 - 20);
      if ( v26 )
        IoFreeMdl(v26);
      IoFreeIrp(v25);
    }
    --*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) -= 72LL;
    *((_QWORD *)a2 + 7) = 0LL;
    *((_DWORD *)a2 + 12) = v5;
    IofCompleteRequest(a2, 0);
  }
  return (unsigned int)v5;
}
