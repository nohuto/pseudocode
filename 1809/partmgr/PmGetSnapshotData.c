/*
 * XREFs of PmGetSnapshotData @ 0x1C0003F70
 * Callers:
 *     PmUpdateAttributes @ 0x1C001BB78 (PmUpdateAttributes.c)
 *     PmUpdateIds @ 0x1C0025B2C (PmUpdateIds.c)
 *     PmGetSnapshotInfo @ 0x1C00261B4 (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x1C00263A0 (PmSetSnapshotInfo.c)
 * Callees:
 *     memmove @ 0x1C000B600 (memmove.c)
 *     PmInitializeSnapshotData @ 0x1C001E9AC (PmInitializeSnapshotData.c)
 *     PmReadSnapshotData @ 0x1C001EF88 (PmReadSnapshotData.c)
 *     PmVerifySnapshotData @ 0x1C00227E8 (PmVerifySnapshotData.c)
 *     PmLookupId @ 0x1C0026308 (PmLookupId.c)
 */

__int64 __fastcall PmGetSnapshotData(KSPIN_LOCK *a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  KSPIN_LOCK *v4; // r15
  int v6; // edi
  KIRQL v10; // al
  unsigned int *v11; // rbx
  unsigned int v12; // esi
  PVOID PoolWithTag; // rax
  PVOID v14; // rbp
  KIRQL v15; // al
  unsigned int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // ebp
  unsigned int *v20; // rax
  unsigned int *v21; // rsi
  KSPIN_LOCK v22; // rcx
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF

  v23 = 0;
  v4 = a1 + 15;
  v6 = 0;
  *a3 = 0LL;
  *a4 = 0;
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v11 = (unsigned int *)a1[141];
  a1[141] = 0LL;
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
      *a3 = v14;
      *a4 = v12;
      v15 = KeAcquireSpinLockRaiseToDpc(v4);
      a1[141] = (KSPIN_LOCK)v11;
      KeReleaseSpinLock(v4, v15);
      return (unsigned int)v6;
    }
    goto LABEL_22;
  }
  v6 = PmReadSnapshotData(a1, a2, &P, &v23);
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
    v17 = v23;
    v11 = (unsigned int *)P;
  }
  if ( v6 < 0 )
    goto LABEL_23;
  if ( !(unsigned __int8)PmVerifySnapshotData((PUCHAR)v11) )
    goto LABEL_8;
LABEL_9:
  if ( v11[5] == 1 )
  {
    v22 = a1[32];
    if ( !v22 )
    {
      v6 = -1073741275;
      goto LABEL_23;
    }
    if ( (unsigned __int8)PmLookupId(v22, (char *)v11 + v11[24], *((unsigned __int16 *)v11 + 50)) )
      v11[5] = 0;
  }
  v18 = v11[3];
  if ( v17 <= v18 )
    goto LABEL_2;
  v19 = v11[3];
  v20 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v18, 0x44536D50u);
  v21 = v20;
  if ( v20 )
  {
    memmove(v20, v11, v19);
    ExFreePoolWithTag(v11, 0);
    v11 = v21;
    goto LABEL_2;
  }
LABEL_22:
  v6 = -1073741670;
LABEL_23:
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)v6;
}
