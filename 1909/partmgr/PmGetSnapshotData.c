/*
 * XREFs of PmGetSnapshotData @ 0x1C0004190
 * Callers:
 *     PmUpdateAttributes @ 0x1C001BCA8 (PmUpdateAttributes.c)
 *     PmUpdateIds @ 0x1C0026C40 (PmUpdateIds.c)
 *     PmGetSnapshotInfo @ 0x1C0027250 (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x1C0027434 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C000B140 (memmove.c)
 *     PmSetDeviceParameterBinary @ 0x1C001B2B4 (PmSetDeviceParameterBinary.c)
 *     ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C001F0D4 (-PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1C001FC04 (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0023110 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     PmLookupId @ 0x1C002739C (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(KSPIN_LOCK *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, _QWORD *a3, _DWORD *a4)
{
  KSPIN_LOCK *v4; // r12
  int v6; // edi
  _QWORD *v8; // r15
  KIRQL v10; // al
  struct _DISK_SNAPSHOT_DATA *v11; // rbx
  unsigned int v12; // esi
  KSPIN_LOCK v13; // rcx
  unsigned int v14; // eax
  struct _DISK_SNAPSHOT_DATA *v15; // rax
  struct _DISK_SNAPSHOT_DATA *v16; // rbp
  SIZE_T v17; // rsi
  PVOID PoolWithTag; // rax
  PVOID v19; // rbp
  KIRQL v20; // al
  unsigned int v22; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v23; // [rsp+70h] [rbp+18h]
  struct _DISK_SNAPSHOT_DATA *v24; // [rsp+78h] [rbp+20h] BYREF

  v23 = a3;
  v22 = 0;
  v4 = a1 + 14;
  v6 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = a3;
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v11 = (struct _DISK_SNAPSHOT_DATA *)a1[138];
  a1[138] = 0LL;
  v24 = v11;
  KeReleaseSpinLock(v4, v10);
  if ( v11 )
  {
LABEL_19:
    v17 = *((unsigned int *)v11 + 3);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x44536D50u);
    v19 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, v11, v17);
      *v8 = v19;
      *a4 = v17;
      v20 = KeAcquireSpinLockRaiseToDpc(v4);
      a1[138] = (KSPIN_LOCK)v11;
      KeReleaseSpinLock(v4, v20);
      return (unsigned int)v6;
    }
    goto LABEL_20;
  }
  v6 = PmReadSnapshotData((struct _DEVICE_EXTENSION *)a1, a2, &v24, &v22);
  if ( v6 == -1073741275 )
  {
    v12 = 112;
    v11 = (struct _DISK_SNAPSHOT_DATA *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x44536D50u);
    if ( v11 )
    {
      v6 = 0;
LABEL_9:
      PmInitializeSnapshotData((PUCHAR)v11, v12);
      goto LABEL_10;
    }
    v6 = -1073741670;
  }
  else
  {
    v12 = v22;
    v11 = v24;
  }
  if ( v6 < 0 )
    goto LABEL_21;
  if ( !PmVerifySnapshotData((PUCHAR)v11, v12, 1u) )
    goto LABEL_9;
LABEL_10:
  if ( *((_DWORD *)v11 + 5) == 1 )
  {
    v13 = a1[31];
    if ( !v13 )
    {
      v6 = -1073741275;
      goto LABEL_21;
    }
    if ( (unsigned __int8)PmLookupId(v13, (char *)v11 + *((unsigned int *)v11 + 24), *((unsigned __int16 *)v11 + 50)) )
      *((_DWORD *)v11 + 5) = 0;
  }
  v14 = *((_DWORD *)v11 + 3);
  if ( v12 <= v14 )
    goto LABEL_18;
  v12 = *((_DWORD *)v11 + 3);
  v15 = (struct _DISK_SNAPSHOT_DATA *)ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x44536D50u);
  v16 = v15;
  if ( v15 )
  {
    memmove(v15, v11, v12);
    ExFreePoolWithTag(v11, 0);
    v8 = v23;
    v11 = v16;
LABEL_18:
    PmSetDeviceParameterBinary(a1, L"SnapshotDataCache", v11, v12);
    goto LABEL_19;
  }
LABEL_20:
  v6 = -1073741670;
LABEL_21:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v6;
}
