/*
 * XREFs of PmWritePartitionTable @ 0x1C0006A64
 * Callers:
 *     PmSetSnapshotData @ 0x1C000E64C (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000F71C (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 *     PmSetDriveLayoutEx @ 0x1C001D958 (PmSetDriveLayoutEx.c)
 *     PmUpdateIds @ 0x1C0025B2C (PmUpdateIds.c)
 *     PmCreateSnapshotPartition @ 0x1C0025EB8 (PmCreateSnapshotPartition.c)
 * Callees:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006AF4 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000924C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0020880 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C00208B4 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmWritePartitionTable(__int64 a1, struct SC_DISK_LAYOUT *a2)
{
  _DEVICE_OBJECT *v3; // r9
  int v4; // ebx
  _BYTE v6[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  if ( *(_DWORD *)a2 >= 2u )
  {
    v4 = -1073741637;
  }
  else
  {
    v4 = PM_DISK::Initialize((PM_DISK *)v6, v3);
    if ( v4 >= 0 )
      v4 = SC_DISK::WritePartitionTable((SC_DISK *)v6, a2);
  }
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  return (unsigned int)v4;
}
