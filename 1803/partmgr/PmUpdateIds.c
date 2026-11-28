/*
 * XREFs of PmUpdateIds @ 0x1C0024834
 * Callers:
 *     PmValidateIds @ 0x1C001A478 (PmValidateIds.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001DFF4 (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0001BDC (PmGetSnapshotData.c)
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmSetSnapshotData @ 0x1C000D098 (PmSetSnapshotData.c)
 *     PmUpdateIdsGpt @ 0x1C002492C (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C0024AA8 (PmUpdateIdsMbr.c)
 */

__int64 __fastcall PmUpdateIds(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT *a2)
{
  char v4; // bp
  struct _KMUTANT *v5; // r15
  int SnapshotData; // eax
  PVOID v7; // rbx
  int v8; // esi
  __int64 v9; // rdx
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  P = 0LL;
  v4 = 0;
  v5 = (struct _KMUTANT *)*((_QWORD *)PmControlObject + 8);
  SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, (__int64)a2, &P, &v11);
  v7 = P;
  v8 = SnapshotData;
  if ( SnapshotData >= 0 )
  {
    if ( *((_DWORD *)P + 5) == 1 )
    {
      *((_DWORD *)P + 5) = 2;
      v4 = 1;
    }
    KeWaitForSingleObject(&v5[2], Executive, 0, 0, 0LL);
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        LOBYTE(v9) = v4;
        PmUpdateIdsGpt(a2, v9);
      }
    }
    else
    {
      PmUpdateIdsMbr(a2);
    }
    KeReleaseMutex(v5 + 2, 0);
    v8 = PmWritePartitionTable(*((_QWORD *)a1 + 2), a2);
    if ( v8 >= 0 && v4 )
      v8 = PmSetSnapshotData(a1, a2, (__int64)v7, v11);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v8;
}
