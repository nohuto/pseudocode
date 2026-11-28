/*
 * XREFs of sub_1C0001010 @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001790 @ 0x1C0001790 (sub_1C0001790.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0003BD0 @ 0x1C0003BD0 (sub_1C0003BD0.c)
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0003F70 @ 0x1C0003F70 (sub_1C0003F70.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0005470 @ 0x1C0005470 (sub_1C0005470.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 *     sub_1C000F5C0 @ 0x1C000F5C0 (sub_1C000F5C0.c)
 *     sub_1C000F7F8 @ 0x1C000F7F8 (sub_1C000F7F8.c)
 *     sub_1C001120C @ 0x1C001120C (sub_1C001120C.c)
 *     sub_1C00134C0 @ 0x1C00134C0 (sub_1C00134C0.c)
 *     sub_1C00135E8 @ 0x1C00135E8 (sub_1C00135E8.c)
 *     sub_1C00200C0 @ 0x1C00200C0 (sub_1C00200C0.c)
 *     sub_1C0026104 @ 0x1C0026104 (sub_1C0026104.c)
 *     sub_1C0027D40 @ 0x1C0027D40 (sub_1C0027D40.c)
 *     sub_1C0027D84 @ 0x1C0027D84 (sub_1C0027D84.c)
 */

__int64 __fastcall sub_1C0001010(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rax
  __int64 v4; // rbp
  int v5; // edi
  int v6; // r13d
  void *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int32 v10; // edi
  int v11; // edx
  int v12; // edx
  int v13; // r8d
  _QWORD *PoolWithTag; // r12
  _QWORD *v15; // r12
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rdi
  int v20; // edx
  int v21; // edx
  struct _IO_REMOVE_LOCK *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // r14
  int v25; // r8d
  int v26; // eax
  int v27; // r9d
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *v30; // r9
  void *v31; // rcx
  int RemlockSize; // [rsp+20h] [rbp-98h]
  int RemlockSizea; // [rsp+20h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+68h] [rbp-50h] BYREF
  char v37; // [rsp+C0h] [rbp+8h]
  char v38; // [rsp+C8h] [rbp+10h]
  char v39; // [rsp+D0h] [rbp+18h]

  v37 = a1;
  v2 = *(unsigned __int8 **)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  v38 = 0;
  v5 = *v2;
  v6 = v2[1];
  v7 = (void *)(v4 + 8);
  v39 = *(_BYTE *)(v4 + 4);
  if ( v39 )
  {
    v8 = v4 + 8;
    v9 = 0LL;
    goto LABEL_9;
  }
  v9 = v4 + 8;
  v8 = *(_QWORD *)(v4 + 240);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 316));
  if ( *(_DWORD *)(v4 + 28) != 10 )
  {
    v38 = 1;
LABEL_9:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), (PVOID)a2, File, 1u, 0x20u) < 0 )
    {
      LOBYTE(v11) = 4;
      sub_1C0005520(qword_1C001A1B8, v11, 1, 10, (__int64)&unk_1C0015260, a2);
      if ( v5 == 22 && v6 )
        PoStartNextPowerIrp((PIRP)a2);
      v10 = -1073741738;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_DWORD *)(a2 + 48) = -1073741738;
      IofCompleteRequest((PIRP)a2, 0);
      goto LABEL_77;
    }
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *(_DWORD *)PoolWithTag = 1801678668;
      *((_DWORD *)PoolWithTag + 6) = 1148219977;
      PoolWithTag[4] = a2;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 248), &LockHandle);
      v15 = PoolWithTag + 1;
      v16 = *(_QWORD **)(v8 + 240);
      if ( *v16 != v8 + 232 )
        goto LABEL_63;
      v15[1] = v16;
      *v15 = v8 + 232;
      *v16 = v15;
      *(_QWORD *)(v8 + 240) = v15;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( *((_WORD *)off_1C001A000 + 36) )
    {
      LOBYTE(v12) = 5;
      sub_1C000F5C0(*(_QWORD *)(v8 + 1368), v12, 9, 11, (__int64)&unk_1C0015260, v37, v5, v6);
    }
    if ( v5 == 27 )
    {
      v10 = sub_1C00200C0(v4, a2);
      goto LABEL_77;
    }
    if ( v5 == 15 )
    {
      v31 = (void *)(v4 + 8);
      if ( *(_BYTE *)(v4 + 4) )
        v10 = sub_1C000F7F8(v31, a2);
      else
        v10 = sub_1C0001790(v31, (PIRP)a2);
    }
    else
    {
      if ( !v5 )
      {
        v10 = sub_1C0027D40(v4, a2);
        goto LABEL_77;
      }
      if ( v5 != 2 )
      {
        if ( v5 == 14 )
        {
          v10 = sub_1C0027D84(v4, a2);
          goto LABEL_77;
        }
        if ( v5 != 22 )
        {
          if ( v5 == 23 )
          {
            v10 = sub_1C0026104(v4, a2);
          }
          else
          {
            LOBYTE(v12) = 2;
            sub_1C000F4BC(*(_QWORD *)(v8 + 1368), v12, 9, 12, (__int64)&unk_1C0015260, v5);
            if ( v39 )
            {
              v10 = sub_1C0005950(v8, *(_QWORD *)(v8 + 40), a2);
            }
            else
            {
              v10 = -1073741637;
              sub_1C0003E80(v8, 3221225659LL, a2);
            }
          }
          goto LABEL_77;
        }
        v17 = *(_QWORD *)(a2 + 184);
        if ( *(_BYTE *)(v4 + 4) )
        {
          LOBYTE(v12) = 4;
          sub_1C0003F70(
            *(_QWORD *)(v4 + 1376),
            v12,
            v13,
            13,
            RemlockSize,
            *(_QWORD *)(v4 + 40),
            *(_BYTE *)(v17 + 1),
            a2,
            *(_DWORD *)(v4 + 20),
            *(_DWORD *)(v4 + 12));
          v19 = *(_QWORD *)(a2 + 184);
          if ( *((_WORD *)off_1C001A000 + 36) )
          {
            LOBYTE(v18) = 5;
            sub_1C0005520(*(_QWORD *)(v4 + 1376), v18, 3, 10, (__int64)&unk_1C0015298, a2);
          }
          if ( !*(_DWORD *)(v4 + 20) )
          {
            PoStartNextPowerIrp((PIRP)a2);
            ++*(_BYTE *)(a2 + 67);
            *(_QWORD *)(a2 + 184) += 72LL;
            v10 = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), (PIRP)a2);
            sub_1C00031C0(v7, a2);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 208), (PVOID)a2, 0x20u);
            LOBYTE(v20) = 4;
            sub_1C0005520(*(_QWORD *)(v4 + 1376), v20, 3, 11, (__int64)&unk_1C0015298, a2);
            goto LABEL_77;
          }
          v21 = *(unsigned __int8 *)(v19 + 1);
          switch ( *(_BYTE *)(v19 + 1) )
          {
            case 0:
              v10 = sub_1C00134C0(v7, a2);
              goto LABEL_77;
            case 2:
              v10 = sub_1C0003BD0(v7, (PIRP)a2);
              goto LABEL_77;
            case 3:
              v10 = sub_1C0002AE0(v7, a2);
              goto LABEL_77;
          }
          LOBYTE(v21) = 4;
          sub_1C000F4BC(*(_QWORD *)(v4 + 1376), v21, 3, 12, (__int64)&unk_1C0015298, *(_BYTE *)(v19 + 1));
          PoStartNextPowerIrp((PIRP)a2);
          ++*(_BYTE *)(a2 + 67);
          *(_QWORD *)(a2 + 184) += 72LL;
          v10 = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), (PIRP)a2);
          sub_1C00031C0(v7, a2);
          v22 = (struct _IO_REMOVE_LOCK *)(v4 + 208);
LABEL_59:
          IoReleaseRemoveLockEx(v22, (PVOID)a2, 0x20u);
          goto LABEL_77;
        }
        LOBYTE(v12) = 4;
        sub_1C0003F70(
          *(_QWORD *)(v4 + 400),
          v12,
          v13,
          14,
          RemlockSize,
          *(_QWORD *)(v4 + 232),
          *(_BYTE *)(v17 + 1),
          a2,
          *(_DWORD *)(v4 + 28),
          *(_DWORD *)(v4 + 24));
        v23 = *(_QWORD *)(a2 + 184);
        v24 = *(_QWORD **)(v4 + 240);
        v25 = *(unsigned __int8 *)(v23 + 1);
        switch ( *(_BYTE *)(v23 + 1) )
        {
          case 0:
            v10 = sub_1C00135E8(v4 + 8, a2);
            goto LABEL_54;
          case 1:
            goto LABEL_43;
          case 2:
            v10 = sub_1C0004550((PVOID)(v4 + 8));
            if ( v10 == 259 )
              goto LABEL_77;
            goto LABEL_44;
        }
        if ( *(_BYTE *)(v23 + 1) != 3 )
        {
          LOBYTE(v23) = 4;
          sub_1C001120C(v24[171], v23, 3, 40, (__int64)&unk_1C0015298, a2, v25);
LABEL_43:
          v10 = *(_DWORD *)(a2 + 48);
LABEL_44:
          PoStartNextPowerIrp((PIRP)a2);
LABEL_54:
          if ( v10 == 259 )
            goto LABEL_77;
          *(_DWORD *)(a2 + 48) = v10;
          IofCompleteRequest((PIRP)a2, 0);
          memset(&v36, 0, sizeof(v36));
          KeAcquireInStackQueuedSpinLock(v24 + 31, &v36);
          v28 = (_QWORD *)v24[29];
          if ( v28 == v24 + 29 )
            goto LABEL_58;
          while ( 1 )
          {
            v29 = (_QWORD *)*v28;
            if ( v28[3] == a2 )
              break;
            v28 = (_QWORD *)*v28;
            if ( v29 == v24 + 29 )
              goto LABEL_58;
          }
          if ( (_QWORD *)v29[1] == v28 )
          {
            v30 = (_QWORD *)v28[1];
            if ( (_QWORD *)*v30 == v28 )
            {
              *v30 = v29;
              v29[1] = v30;
              ExFreePoolWithTag(v28 - 1, 0x43627355u);
LABEL_58:
              KeReleaseInStackQueuedSpinLock(&v36);
              v22 = (struct _IO_REMOVE_LOCK *)(v24 + 25);
              goto LABEL_59;
            }
          }
LABEL_63:
          __fastfail(3u);
        }
        v26 = *(_DWORD *)(v23 + 16);
        if ( v26 )
        {
          if ( v26 != 1 )
          {
LABEL_50:
            v10 = 0;
            PoStartNextPowerIrp((PIRP)a2);
            goto LABEL_54;
          }
          v27 = 39;
        }
        else
        {
          v27 = 38;
        }
        sub_1C0005470(
          *(_QWORD *)(v4 + 400),
          v23,
          v25,
          v27,
          RemlockSizea,
          *(_QWORD *)(v4 + 232),
          a2,
          *(_DWORD *)(v23 + 24));
        goto LABEL_50;
      }
      if ( *(_BYTE *)(v4 + 4) )
      {
        v10 = sub_1C0005950(v4 + 8, *(_QWORD *)(v4 + 48), a2);
      }
      else
      {
        v10 = -1073741637;
        sub_1C0003E80(*(_QWORD *)(v4 + 240), 3221225659LL, a2);
      }
    }
LABEL_77:
    if ( v38 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
    return v10;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
  if ( v5 == 22 && v6 )
    PoStartNextPowerIrp((PIRP)a2);
  v10 = -1073741738;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741738;
  IofCompleteRequest((PIRP)a2, 0);
  return v10;
}
