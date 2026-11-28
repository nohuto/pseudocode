/*
 * XREFs of sub_1C000B720 @ 0x1C000B720
 * Callers:
 *     sub_1C0002430 @ 0x1C0002430 (sub_1C0002430.c)
 * Callees:
 *     sub_1C00039E8 @ 0x1C00039E8 (sub_1C00039E8.c)
 *     sub_1C000582C @ 0x1C000582C (sub_1C000582C.c)
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C00065E0 @ 0x1C00065E0 (sub_1C00065E0.c)
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0014444 @ 0x1C0014444 (sub_1C0014444.c)
 *     sub_1C0015F38 @ 0x1C0015F38 (sub_1C0015F38.c)
 *     sub_1C0017360 @ 0x1C0017360 (sub_1C0017360.c)
 *     sub_1C0017424 @ 0x1C0017424 (sub_1C0017424.c)
 *     sub_1C0018EFC @ 0x1C0018EFC (sub_1C0018EFC.c)
 *     sub_1C0019440 @ 0x1C0019440 (sub_1C0019440.c)
 */

__int64 __fastcall sub_1C000B720(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rdi
  __int64 v4; // r11
  __int64 v5; // rsi
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // edx
  int v10; // ecx
  bool v11; // bp
  __int64 v12; // r12
  char *v13; // r8
  unsigned int v14; // ebx
  unsigned int v15; // r9d
  int v16; // edx
  char *v17; // rax
  __int64 v18; // r10
  __int64 v19; // rdi
  unsigned int v20; // r9d
  unsigned int v21; // edx
  unsigned int v22; // edx
  int v23; // ebx
  __int64 v24; // rcx
  PVOID v25; // rbp
  KIRQL v26; // bl
  __int64 v27; // rbp
  unsigned __int32 v28; // eax
  CCHAR v29; // dl
  int v30; // eax
  int v31; // ebx
  KIRQL v32; // al
  __int64 v33; // r8
  char v34; // cl
  __int64 v35; // rcx
  int v36; // ebp
  PVOID v37; // rax
  __int64 v38; // r15
  int v39; // edx
  _QWORD *v40; // r14
  _QWORD *v41; // rdi
  __int64 v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  int v46; // edx
  PVOID PoolWithTag; // rdi
  PIO_WORKITEM WorkItem; // rax
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 v52; // [rsp+50h] [rbp-68h]
  int v53; // [rsp+58h] [rbp-60h]
  KSPIN_LOCK *SpinLock; // [rsp+60h] [rbp-58h]
  KIRQL v55; // [rsp+C0h] [rbp+8h]
  __int64 v56; // [rsp+C8h] [rbp+10h]
  int v57; // [rsp+C8h] [rbp+10h]
  int v58; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v59; // [rsp+D8h] [rbp+20h]

  v2 = a1 + 32;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 96) + 32LL;
  v59 = v4;
  v5 = a2;
  v56 = v3;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 17, (__int64)&unk_1C001E8B8);
    v4 = v59;
  }
  v7 = *(_QWORD *)(v3 + 48);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    v52 = v8;
    if ( v8 )
    {
      *(_BYTE *)(v8 + 184) = 1;
      v9 = *(_DWORD *)(v4 + 1648);
      if ( (unsigned int)(v9 - 1) > 1 || (v10 = *(_DWORD *)(v2 + 4), (unsigned int)(v10 - 3) > 2) )
      {
        v27 = v59;
        v23 = -1073741667;
        goto LABEL_46;
      }
      v11 = v9 == 2 || (unsigned int)(v10 - 4) <= 1;
      *(_QWORD *)(v5 + 56) = 0LL;
      v12 = 0LL;
      v13 = *(char **)(v4 + 80);
      v14 = *(_DWORD *)(a1 + 40);
      if ( !v13 )
        goto LABEL_19;
      if ( v13 == MmBadPointer )
        goto LABEL_19;
      v15 = *(_DWORD *)(v4 + 96);
      v16 = 0;
      if ( !v15 )
        goto LABEL_19;
      while ( 1 )
      {
        v17 = &v13[352 * v16];
        if ( *(_DWORD *)v17 == v14 )
          break;
        if ( ++v16 >= v15 )
          goto LABEL_19;
      }
      v12 = (__int64)&v13[352 * v16];
      if ( !v17 )
      {
LABEL_19:
        sub_1C0017360(v4, v14);
        v4 = v59;
      }
      v18 = *(_QWORD *)(v4 + 88);
      v19 = 0LL;
      if ( !v18 )
        goto LABEL_26;
      v20 = *(_DWORD *)(v4 + 96);
      v21 = 0;
      if ( !v20 )
        goto LABEL_26;
      while ( *(unsigned __int8 *)(v18 + 40LL * v21 + 4) != v14 )
      {
        if ( ++v21 >= v20 )
          goto LABEL_26;
      }
      v19 = v18 + 40LL * v21;
      if ( !v19 )
      {
LABEL_26:
        sub_1C0017424(v4, v14);
        v4 = v59;
      }
      if ( !v12 || !v19 )
      {
        v23 = -1073741667;
        goto LABEL_45;
      }
      v22 = *(_DWORD *)(v56 + 8);
      if ( v22 < *(unsigned __int16 *)(v19 + 20) )
      {
        v23 = -1073741306;
        goto LABEL_45;
      }
      if ( *(_BYTE *)(v12 + 268) )
      {
        if ( v11 )
        {
          v23 = sub_1C0018EFC(v12, v5);
          goto LABEL_96;
        }
        if ( *(_BYTE *)(v8 + 117) && !*(_BYTE *)(v12 + 228) && v22 >= *(_DWORD *)(v12 + 224) )
        {
          v24 = *(_QWORD *)(v5 + 8);
          if ( v24
            && ((*(_BYTE *)(v24 + 10) & 5) == 0
              ? (v25 = MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u))
              : (v25 = *(PVOID *)(v24 + 24)),
                v25) )
          {
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 208));
            sub_1C0010180(v25, *(_QWORD *)(v12 + 216), *(unsigned int *)(v12 + 224));
            *(_QWORD *)(v5 + 56) = *(unsigned int *)(v12 + 224);
            KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 208), v26);
            v23 = 0;
            if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
            {
              v27 = v59;
              if ( *((_WORD *)off_1C0024008 + 36) )
                sub_1C0005FC0(
                  *(_QWORD *)(v59 + 600),
                  5,
                  5,
                  19,
                  (__int64)&unk_1C001E8B8,
                  *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                  *(_DWORD *)(v2 + 8),
                  *(_QWORD *)(v2 + 48),
                  v5,
                  0);
LABEL_46:
              v28 = _InterlockedIncrement((volatile signed __int32 *)(v8 + 128));
              *(_DWORD *)(v5 + 48) = v23;
              if ( v28 > 4 )
              {
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x43646948u);
                if ( PoolWithTag )
                {
                  *(_QWORD *)PoolWithTag = 0LL;
                  *((_QWORD *)PoolWithTag + 1) = 0LL;
                  *((_QWORD *)PoolWithTag + 2) = 0LL;
                  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                  {
                    LOBYTE(v46) = 3;
                    sub_1C0005FC0(
                      *(_QWORD *)(v27 + 600),
                      v46,
                      5,
                      22,
                      (__int64)&unk_1C001E8B8,
                      *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                      *(_DWORD *)(v2 + 8),
                      *(_QWORD *)(v2 + 48),
                      v5,
                      v23);
                  }
                  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v2 + 48));
                  *((_QWORD *)PoolWithTag + 1) = WorkItem;
                  if ( WorkItem )
                  {
                    *(_DWORD *)PoolWithTag = 1668182849;
                    *((_QWORD *)PoolWithTag + 2) = v5;
                    *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
                    IoQueueWorkItem(*((PIO_WORKITEM *)PoolWithTag + 1), sub_1C0015EF0, DelayedWorkQueue, PoolWithTag);
                    v23 = 259;
                  }
                  else
                  {
                    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                    {
                      v49 = *(_QWORD *)(v2 + 64);
                      v50 = *(_QWORD *)(v49 + 32);
                      LOBYTE(v49) = 2;
                      sub_1C00065E0(
                        *(_QWORD *)(v27 + 600),
                        v49,
                        5,
                        23,
                        (__int64)&unk_1C001E8B8,
                        v50,
                        *(_DWORD *)(v2 + 8),
                        *(_QWORD *)(v2 + 48),
                        v5);
                    }
                    sub_1C0015F38();
                    IofCompleteRequest((PIRP)v5, 0);
                    ExFreePoolWithTag(PoolWithTag, 0);
                  }
                  goto LABEL_113;
                }
                if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
                {
                  LOBYTE(v46) = 2;
                  sub_1C00065E0(
                    *(_QWORD *)(v27 + 600),
                    v46,
                    5,
                    24,
                    (__int64)&unk_1C001E8B8,
                    *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
                    *(_DWORD *)(v2 + 8),
                    *(_QWORD *)(v2 + 48),
                    v5);
                }
                v29 = 0;
              }
              else
              {
                v29 = 6;
              }
              IofCompleteRequest((PIRP)v5, v29);
LABEL_113:
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 128));
              goto LABEL_114;
            }
          }
          else
          {
            v23 = -1073741592;
          }
LABEL_45:
          v27 = v59;
          goto LABEL_46;
        }
        v23 = sub_1C0018EFC(v12, v5);
        if ( v23 >= 0 && *(_BYTE *)(v8 + 117) )
          sub_1C0019440(v2, 0LL);
LABEL_96:
        if ( v23 == 259 )
        {
LABEL_114:
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
          {
            if ( *((_WORD *)off_1C0024008 + 36) )
              sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 25, (__int64)&unk_1C001E8B8);
          }
          return (unsigned int)v23;
        }
        goto LABEL_45;
      }
      v30 = *(_DWORD *)(v4 + 292);
      v31 = v30;
      if ( v30 != 1 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v22) = 4;
        sub_1C0014444(
          *(_QWORD *)(v4 + 600),
          v22,
          5,
          20,
          (__int64)&unk_1C001E8B8,
          *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
          *(_DWORD *)(v2 + 8),
          *(_QWORD *)(v2 + 48),
          v30);
        v31 = *(_DWORD *)(v59 + 292);
      }
      SpinLock = (KSPIN_LOCK *)(v8 + 72);
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 72));
      v34 = v11;
      v55 = v32;
      if ( v31 != 1 )
        v34 = 1;
      if ( v34 )
      {
        v23 = sub_1C00039E8(v12, (_QWORD *)v8, v5);
LABEL_95:
        KeReleaseSpinLock(SpinLock, v55);
        v8 = v52;
        goto LABEL_96;
      }
      v35 = *(_QWORD *)(v5 + 8);
      v36 = *(_DWORD *)(v56 + 8);
      if ( !v35
        || ((*(_BYTE *)(v35 + 10) & 5) == 0
          ? (v37 = MmMapLockedPagesSpecifyCache((PMDL)v35, 0, MmCached, 0LL, 0, 0x40000010u))
          : (v37 = *(PVOID *)(v35 + 24)),
            v53 = (int)v37,
            !v37) )
      {
        v23 = -1073741592;
        goto LABEL_95;
      }
      v38 = (__int64)v37;
      v39 = 0;
      v23 = 0;
      v57 = 0;
      if ( v36 )
      {
        v40 = (_QWORD *)(v8 + 40);
        while ( 1 )
        {
          v41 = (_QWORD *)*v40;
          v58 = v36;
          if ( v41 == v40 )
            goto LABEL_75;
          if ( (_QWORD *)v41[1] != v40 )
            goto LABEL_88;
          v42 = *v41;
          if ( *(_QWORD **)(*v41 + 8LL) != v41 )
            goto LABEL_88;
          *v40 = v42;
          *(_QWORD *)(v42 + 8) = v40;
          if ( v36 > 0 && *((_DWORD *)v41 + 4) > (unsigned int)v36 )
            break;
          v41[1] = v41;
          *v41 = v41;
          --*(_DWORD *)(v52 + 88);
          v23 = sub_1C000582C(v52, (unsigned __int8 *)v41 + 20, v33, (unsigned int *)&v58, v38);
          ExFreePoolWithTag(v41, 0);
          if ( v23 < 0 )
            goto LABEL_95;
          v39 = v57 + 1;
          v38 += (unsigned int)v58;
          ++v57;
          v36 -= v58;
          if ( !v36 )
            goto LABEL_75;
        }
        v43 = (_QWORD *)*v40;
        if ( *(_QWORD **)(*v40 + 8LL) != v40 )
          goto LABEL_88;
        *v41 = v43;
        v41[1] = v40;
        v43[1] = v41;
        *v40 = v41;
LABEL_75:
        if ( v39 )
        {
          *(_QWORD *)(v5 + 56) = (unsigned int)(v38 - v53);
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
            sub_1C0005FC0(
              *(_QWORD *)(v59 + 600),
              5,
              5,
              21,
              (__int64)&unk_1C001E8B8,
              *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
              *(_DWORD *)(v2 + 8),
              *(_QWORD *)(v2 + 48),
              v5,
              v23);
          goto LABEL_95;
        }
        v8 = v52;
      }
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 13, (__int64)&unk_1C001E8B8);
      _InterlockedExchange64((volatile __int64 *)(v5 + 104), (__int64)sub_1C0005350);
      if ( *(_BYTE *)(v5 + 68) )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) )
        {
          v23 = -1073741536;
LABEL_91:
          if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
            sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 14, (__int64)&unk_1C001E8B8);
          goto LABEL_95;
        }
        *(_QWORD *)(v5 + 176) = v5 + 168;
        *(_QWORD *)(v5 + 168) = v5 + 168;
LABEL_90:
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
        v23 = 259;
        *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
        goto LABEL_91;
      }
      v44 = *(_QWORD **)(v8 + 32);
      v45 = (_QWORD *)(v5 + 168);
      if ( *v44 == v8 + 24 )
      {
        *v45 = v8 + 24;
        *(_QWORD *)(v5 + 176) = v44;
        *v44 = v45;
        *(_QWORD *)(v8 + 32) = v45;
        goto LABEL_90;
      }
LABEL_88:
      __fastfail(3u);
    }
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(a2) = 3;
    sub_1C000D740(
      *(_QWORD *)(v4 + 600),
      a2,
      5,
      18,
      (__int64)&unk_1C001E8B8,
      *(_QWORD *)(*(_QWORD *)(v2 + 64) + 32LL),
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v2 + 48));
  }
  *(_DWORD *)(v5 + 48) = -1073741727;
  IofCompleteRequest((PIRP)v5, 0);
  return 3221225569LL;
}
