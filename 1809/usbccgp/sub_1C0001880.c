/*
 * XREFs of sub_1C0001880 @ 0x1C0001880
 * Callers:
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00088A0 @ 0x1C00088A0 (sub_1C00088A0.c)
 *     sub_1C00095F0 @ 0x1C00095F0 (sub_1C00095F0.c)
 *     sub_1C00096B0 @ 0x1C00096B0 (sub_1C00096B0.c)
 *     sub_1C000C468 @ 0x1C000C468 (sub_1C000C468.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 *     sub_1C001120C @ 0x1C001120C (sub_1C001120C.c)
 */

__int64 __fastcall sub_1C0001880(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  __int64 v5; // rdi
  unsigned __int16 v7; // r12
  _QWORD *PoolWithTag; // rax
  int v9; // edx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  signed __int32 v12; // esi
  int v13; // edx
  _DEVICE_OBJECT *v14; // rcx
  unsigned __int32 v15; // r14d
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  int v18; // edx
  unsigned int v19; // edi
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  signed __int32 v23; // esi
  _QWORD *v24; // r9
  _QWORD *v25; // r8
  __int64 v26; // r8
  __int64 v27; // r13
  int v28; // edx
  _QWORD *v29; // rdi
  _DEVICE_OBJECT *v30; // rcx
  _QWORD *v31; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  struct _IO_REMOVE_LOCK *v34; // rcx
  unsigned __int32 v35; // eax
  unsigned int v36; // eax
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  struct _KLOCK_QUEUE_HANDLE *v39; // rcx
  _QWORD *v40; // rdx
  __int64 v41; // rcx
  __int16 v42; // ax
  _QWORD *v43; // rax
  _QWORD *v44; // rcx
  _QWORD *v45; // rdx
  _QWORD *v46; // rdx
  _QWORD *v47; // rax
  signed __int32 v48; // esi
  _QWORD *v49; // r8
  _QWORD *v50; // rdx
  char v51; // r8
  unsigned int v52; // r9d
  __int64 v53; // rax
  __int64 v54; // r12
  __int64 v55; // rdi
  __int64 v56; // rcx
  unsigned int v57; // eax
  _QWORD *v58; // rsi
  __int64 v59; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE v61; // [rsp+58h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE v62; // [rsp+70h] [rbp-49h] BYREF
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+88h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+A0h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+B8h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+D0h] [rbp+17h] BYREF
  int v67; // [rsp+120h] [rbp+67h] BYREF

  v2 = a2;
  v3 = *(_QWORD *)(a1 + 232);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( !v5 )
  {
    LOBYTE(a2) = 2;
    sub_1C0005520(*(_QWORD *)(a1 + 392), a2, 8, 30, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224));
    sub_1C0003E80(v3, 3221225485LL, v2);
    return 3221225485LL;
  }
  v7 = *(_WORD *)(v5 + 2);
  if ( *(_BYTE *)(a1 + 404) == 1 && *(_BYTE *)(a1 + 405) == 1 && (unsigned __int16)(v7 - 53) > 1u )
  {
    LOBYTE(a2) = 3;
    sub_1C0005520(*(_QWORD *)(a1 + 392), a2, 8, 31, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224));
    *(_DWORD *)(v5 + 4) = -1073741807;
    sub_1C0003E80(v3, 3221225473LL, v2);
    return 3221225473LL;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &LockHandle);
  if ( (unsigned int)(*(_DWORD *)(v3 + 12) - 5) <= 1 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v19 = -1073741436;
    goto LABEL_115;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x43627355u);
  if ( !PoolWithTag )
  {
    if ( *(_BYTE *)(v3 + 1376) )
      goto LABEL_11;
    LOBYTE(v9) = 2;
    sub_1C00055E0(qword_1C001A1B8, v9, 8, 55, (__int64)&unk_1C00154C8);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v19 = -1073741670;
LABEL_115:
    LOBYTE(v18) = 2;
    sub_1C0005870(
      *(_QWORD *)(a1 + 392),
      v18,
      8,
      32,
      (__int64)&unk_1C00154B8,
      *(_QWORD *)(a1 + 224),
      *(_DWORD *)(v3 + 12));
    sub_1C0003E80(v3, v19, v2);
    return v19;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  *(_DWORD *)PoolWithTag = 1801678668;
  *((_DWORD *)PoolWithTag + 6) = 1347768898;
  PoolWithTag[4] = v2;
  v10 = PoolWithTag + 1;
  v11 = *(_QWORD **)(v3 + 272);
  if ( *v11 != v3 + 264 )
    goto LABEL_89;
  *v10 = v3 + 264;
  v10[1] = v11;
  *v11 = v10;
  *(_QWORD *)(v3 + 272) = v10;
LABEL_11:
  v12 = 1;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v3 + 280)) == 1 )
    KeResetEvent((PRKEVENT)(v3 + 288));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v13 = v7;
  if ( !v7 )
  {
    LOBYTE(v13) = 4;
    sub_1C0005790(*(_QWORD *)(a1 + 392), v13, 1, 33, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224), v5);
    return (unsigned int)sub_1C00096B0(a1, v2);
  }
  if ( v7 != 1 )
  {
    if ( v7 != 11 )
    {
      if ( v7 != 59 )
      {
        if ( *((_WORD *)off_1C001A000 + 36) )
        {
          LOBYTE(v13) = 5;
          sub_1C000F4BC(*(_QWORD *)(a1 + 392), v13, 4, 36, (__int64)&unk_1C00154B8, v7);
        }
        v14 = *(_DEVICE_OBJECT **)(v3 + 40);
        ++*(_BYTE *)(v2 + 67);
        *(_QWORD *)(v2 + 184) += 72LL;
        v15 = IofCallDriver(v14, (PIRP)v2);
        memset(&v61, 0, sizeof(v61));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v61);
        v16 = *(_QWORD **)(v3 + 232);
        if ( v16 != (_QWORD *)(v3 + 232) )
        {
          while ( 1 )
          {
            v17 = (_QWORD *)*v16;
            if ( v16[3] == v2 )
              break;
            v16 = (_QWORD *)*v16;
            if ( v17 == (_QWORD *)(v3 + 232) )
              goto LABEL_28;
          }
          if ( (_QWORD *)v17[1] != v16 )
            goto LABEL_89;
          v20 = (_QWORD *)v16[1];
          if ( (_QWORD *)*v20 != v16 )
            goto LABEL_89;
          *v20 = v17;
          v17[1] = v20;
          ExFreePoolWithTag(v16 - 1, 0x43627355u);
        }
LABEL_28:
        KeReleaseInStackQueuedSpinLock(&v61);
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), (PVOID)v2, 0x20u);
        memset(&v62, 0, sizeof(v62));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v62);
        v21 = (_QWORD *)(v3 + 264);
        v22 = *(_QWORD **)(v3 + 264);
        if ( v22 == (_QWORD *)(v3 + 264) )
        {
LABEL_31:
          if ( *(_BYTE *)(v3 + 1376) == 1 )
          {
            v12 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
          }
          else
          {
            LOBYTE(v21) = 3;
            sub_1C00055E0(qword_1C001A1B8, (_DWORD)v21, 8, 56, (__int64)&unk_1C00154C8);
          }
LABEL_37:
          KeReleaseInStackQueuedSpinLock(&v62);
          if ( !v12 )
          {
LABEL_38:
            KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
            return v15;
          }
          return v15;
        }
        while ( v22[3] != v2 )
        {
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_31;
        }
        v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
        v24 = (_QWORD *)*v22;
        v12 = v23 - 1;
        if ( *(_QWORD **)(*v22 + 8LL) == v22 )
        {
          v25 = (_QWORD *)v22[1];
          if ( (_QWORD *)*v25 == v22 )
          {
            *v25 = v24;
            v24[1] = v25;
            ExFreePoolWithTag(v22 - 1, 0x43627355u);
            goto LABEL_37;
          }
        }
LABEL_89:
        __fastfail(3u);
      }
      goto LABEL_93;
    }
    if ( *((_WORD *)off_1C001A000 + 36) )
    {
      LOBYTE(v13) = 5;
      sub_1C0005790(*(_QWORD *)(a1 + 392), v13, 1, 34, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224), v5);
    }
    v26 = *(_QWORD *)(v2 + 184);
    v3 = *(_QWORD *)(a1 + 232);
    v27 = *(_QWORD *)(v26 + 8);
    v28 = *(unsigned __int8 *)(v27 + 131);
    if ( v28 == 1 )
    {
      LOBYTE(v28) = 4;
      sub_1C0005520(*(_QWORD *)(v3 + 1368), v28, 1, 27, (__int64)&unk_1C0015C38, *(_QWORD *)(a1 + 224));
      if ( *(_DWORD *)(v27 + 36) < 0x12u )
      {
        v15 = -1073741306;
      }
      else
      {
        v41 = *(_QWORD *)(v27 + 40);
        *(_OWORD *)v41 = *(_OWORD *)(a1 + 256);
        v42 = *(_WORD *)(a1 + 272);
        v15 = 0;
        *(_WORD *)(v41 + 16) = v42;
      }
      *(_DWORD *)(v27 + 36) = 18;
      *(_DWORD *)(v27 + 4) = v15 != 0 ? 0x80000000 : 0;
      *(_DWORD *)(v2 + 48) = v15;
      IofCompleteRequest((PIRP)v2, 0);
      memset(&v65, 0, sizeof(v65));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v65);
      v43 = *(_QWORD **)(v3 + 232);
      if ( v43 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v44 = (_QWORD *)*v43;
          if ( v43[3] == v2 )
            break;
          v43 = (_QWORD *)*v43;
          if ( v44 == (_QWORD *)(v3 + 232) )
            goto LABEL_79;
        }
        if ( (_QWORD *)v44[1] != v43 )
          goto LABEL_89;
        v45 = (_QWORD *)v43[1];
        if ( (_QWORD *)*v45 != v43 )
          goto LABEL_89;
        *v45 = v44;
        v44[1] = v45;
        ExFreePoolWithTag(v43 - 1, 0x43627355u);
      }
LABEL_79:
      v39 = &v65;
    }
    else
    {
      if ( *(_BYTE *)(v27 + 131) != 2 )
      {
        v29 = *(_QWORD **)(a1 + 232);
        if ( *((_WORD *)off_1C001A000 + 36) )
        {
          LOBYTE(v28) = 5;
          sub_1C001120C(
            *(_QWORD *)(v3 + 1368),
            v28,
            1,
            29,
            (__int64)&unk_1C0015C38,
            *(_QWORD *)(a1 + 224),
            *(_BYTE *)(v27 + 131));
          v26 = *(_QWORD *)(v2 + 184);
          v29 = *(_QWORD **)(a1 + 232);
        }
        v30 = (_DEVICE_OBJECT *)v29[5];
        ++*(_BYTE *)(v2 + 67);
        *(_QWORD *)(v2 + 184) = v26 + 72;
        v15 = IofCallDriver(v30, (PIRP)v2);
        memset(&v63, 0, sizeof(v63));
        KeAcquireInStackQueuedSpinLock(v29 + 31, &v63);
        v31 = (_QWORD *)v29[29];
        if ( v31 != v29 + 29 )
        {
          while ( 1 )
          {
            v32 = (_QWORD *)*v31;
            if ( v31[3] == v2 )
              break;
            v31 = (_QWORD *)*v31;
            if ( v32 == v29 + 29 )
              goto LABEL_52;
          }
          if ( (_QWORD *)v32[1] != v31 )
            goto LABEL_89;
          v33 = (_QWORD *)v31[1];
          if ( (_QWORD *)*v33 != v31 )
            goto LABEL_89;
          *v33 = v32;
          v32[1] = v33;
          ExFreePoolWithTag(v31 - 1, 0x43627355u);
        }
LABEL_52:
        KeReleaseInStackQueuedSpinLock(&v63);
        v34 = (struct _IO_REMOVE_LOCK *)(v29 + 25);
        goto LABEL_81;
      }
      LOBYTE(v28) = 4;
      sub_1C0005520(*(_QWORD *)(v3 + 1368), v28, 1, 28, (__int64)&unk_1C0015C38, *(_QWORD *)(a1 + 224));
      v35 = sub_1C00088A0(a1, *(_QWORD *)(v27 + 40), *(unsigned int *)(v27 + 36), v27 + 36);
      v15 = v35;
      if ( v35 != 0x80000000 )
      {
        if ( v35 == -1073741811 )
        {
          *(_DWORD *)(v27 + 4) = -2147482880;
        }
        else if ( v35 )
        {
          v36 = 0x40000000;
          if ( v15 != 259 )
            v36 = 0x80000000;
          *(_DWORD *)(v27 + 4) = v36;
        }
        else
        {
          *(_DWORD *)(v27 + 4) = 0;
        }
      }
      *(_DWORD *)(v2 + 48) = v15;
      IofCompleteRequest((PIRP)v2, 0);
      memset(&v64, 0, sizeof(v64));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &v64);
      v37 = *(_QWORD **)(v3 + 232);
      if ( v37 != (_QWORD *)(v3 + 232) )
      {
        while ( 1 )
        {
          v38 = (_QWORD *)*v37;
          if ( v37[3] == v2 )
            break;
          v37 = (_QWORD *)*v37;
          if ( v38 == (_QWORD *)(v3 + 232) )
          {
            v39 = &v64;
            goto LABEL_80;
          }
        }
        if ( (_QWORD *)v38[1] != v37 )
          goto LABEL_89;
        v40 = (_QWORD *)v37[1];
        if ( (_QWORD *)*v40 != v37 )
          goto LABEL_89;
        *v40 = v38;
        v38[1] = v40;
        ExFreePoolWithTag(v37 - 1, 0x43627355u);
      }
      v39 = &v64;
    }
LABEL_80:
    KeReleaseInStackQueuedSpinLock(v39);
    v34 = (struct _IO_REMOVE_LOCK *)(v3 + 200);
LABEL_81:
    IoReleaseRemoveLockEx(v34, (PVOID)v2, 0x20u);
    memset(&v66, 0, sizeof(v66));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v66);
    v46 = (_QWORD *)(v3 + 264);
    v47 = *(_QWORD **)(v3 + 264);
    if ( v47 == (_QWORD *)(v3 + 264) )
    {
LABEL_84:
      if ( *(_BYTE *)(v3 + 1376) == 1 )
      {
        v12 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
      }
      else
      {
        LOBYTE(v46) = 3;
        sub_1C00055E0(qword_1C001A1B8, (_DWORD)v46, 8, 56, (__int64)&unk_1C00154C8);
      }
    }
    else
    {
      while ( v47[3] != v2 )
      {
        v47 = (_QWORD *)*v47;
        if ( v47 == v46 )
          goto LABEL_84;
      }
      v48 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
      v49 = (_QWORD *)*v47;
      v12 = v48 - 1;
      if ( *(_QWORD **)(*v47 + 8LL) != v47 )
        goto LABEL_89;
      v50 = (_QWORD *)v47[1];
      if ( (_QWORD *)*v50 != v47 )
        goto LABEL_89;
      *v50 = v49;
      v49[1] = v50;
      ExFreePoolWithTag(v47 - 1, 0x43627355u);
    }
    KeReleaseInStackQueuedSpinLock(&v66);
    if ( !v12 )
      goto LABEL_38;
    return v15;
  }
LABEL_93:
  LOBYTE(v13) = 4;
  sub_1C0005790(*(_QWORD *)(a1 + 392), v13, 1, 35, (__int64)&unk_1C00154B8, *(_QWORD *)(a1 + 224), v5);
  if ( v7 == 1 )
    v51 = *(_BYTE *)(v5 + 34);
  else
    v51 = *(_BYTE *)(v5 + 50);
  v52 = *(_DWORD *)(a1 + 12);
  v53 = 32LL;
  if ( v7 != 1 )
    v53 = 48LL;
  v54 = v53 + v5;
  v55 = 0LL;
  v56 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL);
  v57 = 0;
  if ( v52 )
  {
    while ( 1 )
    {
      v58 = *(_QWORD **)v56;
      v59 = *(_QWORD *)(*(_QWORD *)v56 + 8LL);
      if ( *(_BYTE *)(v59 + 2) == v51 )
        break;
      ++v57;
      v56 += 8LL;
      if ( v57 >= v52 )
        return sub_1C00095F0(v3, *(_QWORD *)(v3 + 40), v2, &sub_1C0010370, *(_QWORD *)(a1 + 224), a1);
    }
    if ( *(_DWORD *)(v59 + 16) )
    {
      do
      {
        if ( (int)sub_1C000C468(a1, *v58, (unsigned int)v55, &v67) >= 0 )
        {
          switch ( v67 )
          {
            case 1:
              *(_DWORD *)(v54 + 24 * v55 + 44) |= 0x10u;
              break;
            case 2:
              *(_DWORD *)(v54 + 24 * v55 + 44) |= 0x20u;
              break;
            case 3:
              *(_DWORD *)(v54 + 24 * v55 + 44) |= 0x30u;
              break;
          }
        }
        v55 = (unsigned int)(v55 + 1);
      }
      while ( (unsigned int)v55 < *(_DWORD *)(v58[1] + 16LL) );
    }
  }
  return sub_1C00095F0(v3, *(_QWORD *)(v3 + 40), v2, &sub_1C0010370, *(_QWORD *)(a1 + 224), a1);
}
