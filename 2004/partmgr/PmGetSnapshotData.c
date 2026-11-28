/*
 * XREFs of PmGetSnapshotData @ 0x1C0002914
 * Callers:
 *     PmUpdateAttributes @ 0x1C001C8D8 (PmUpdateAttributes.c)
 *     PmUpdateIds @ 0x1C00278C8 (PmUpdateIds.c)
 *     PmGetSnapshotInfo @ 0x1C0027ED4 (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x1C00280B8 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C000BB40 (memmove.c)
 *     ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1C002005C (-PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SN.c)
 *     PmSetDeviceParameterBinary @ 0x1C00221B0 (PmSetDeviceParameterBinary.c)
 *     ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0023964 (-PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x1C0023EF0 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 *     PmLookupId @ 0x1C0028020 (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(
        KSPIN_LOCK *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  KSPIN_LOCK *v4; // r12
  int v6; // edi
  _QWORD *v8; // r15
  KIRQL v10; // al
  unsigned int *v11; // rbx
  unsigned int v12; // esi
  PVOID PoolWithTag; // rax
  PVOID v14; // rbp
  KIRQL v15; // al
  unsigned int v17; // esi
  unsigned int *v18; // rax
  unsigned int *v19; // rbp
  KSPIN_LOCK v20; // rcx
  unsigned int v21; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v22; // [rsp+70h] [rbp+18h]
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v22 = a3;
  v21 = 0;
  v4 = a1 + 14;
  v6 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v8 = a3;
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 14);
  v11 = (unsigned int *)a1[142];
  a1[142] = 0LL;
  P = v11;
  KeReleaseSpinLock(v4, v10);
  if ( v11 )
  {
LABEL_2:
    v12 = v11[3];
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x44536D50u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, v11, v12);
      *v8 = v14;
      *a4 = v12;
      v15 = KeAcquireSpinLockRaiseToDpc(v4);
      a1[142] = (KSPIN_LOCK)v11;
      KeReleaseSpinLock(v4, v15);
      return (unsigned int)v6;
    }
    goto LABEL_23;
  }
  v6 = PmReadSnapshotData((struct _DEVICE_EXTENSION *)a1, a2, (struct _DISK_SNAPSHOT_DATA **)&P, &v21);
  if ( v6 == -1073741275 )
  {
    v17 = 112;
    v11 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x44536D50u);
    if ( v11 )
    {
      v6 = 0;
LABEL_8:
      PmInitializeSnapshotData((PUCHAR)v11, v17);
      goto LABEL_9;
    }
    v6 = -1073741670;
  }
  else
  {
    v17 = v21;
    v11 = (unsigned int *)P;
  }
  if ( v6 < 0 )
    goto LABEL_24;
  if ( !PmVerifySnapshotData((PUCHAR)v11, v17, 1u) )
    goto LABEL_8;
LABEL_9:
  if ( v11[5] == 1 )
  {
    v20 = a1[31];
    if ( !v20 )
    {
      v6 = -1073741275;
      goto LABEL_24;
    }
    if ( (unsigned __int8)PmLookupId(v20, (char *)v11 + v11[24], *((unsigned __int16 *)v11 + 50)) )
      v11[5] = 0;
  }
  if ( v17 <= v11[3] )
    goto LABEL_11;
  v17 = v11[3];
  v18 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x44536D50u);
  v19 = v18;
  if ( v18 )
  {
    memmove(v18, v11, v17);
    ExFreePoolWithTag(v11, 0);
    v8 = v22;
    v11 = v19;
LABEL_11:
    PmSetDeviceParameterBinary(a1, L"SnapshotDataCache", v11, v17);
    goto LABEL_2;
  }
LABEL_23:
  v6 = -1073741670;
LABEL_24:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v6;
}
