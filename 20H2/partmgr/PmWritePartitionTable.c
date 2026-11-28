/*
 * XREFs of PmWritePartitionTable @ 0x1C001E714
 * Callers:
 *     PmGrowPartition @ 0x1C000F514 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000F9C0 (PmStitchPartition.c)
 *     PmSetSnapshotData @ 0x1C000FFA0 (PmSetSnapshotData.c)
 *     PmSetDriveLayoutEx @ 0x1C001E40C (PmSetDriveLayoutEx.c)
 *     PmUpdateIds @ 0x1C0027C50 (PmUpdateIds.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0027D58 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005BD4 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     __security_check_cookie @ 0x1C000B8C0 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0021BFC (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021C30 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C00224C8 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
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
    v4 = PM_DISK::Initialize((PM_DISK *)v6, v3, 1u);
    if ( v4 >= 0 )
      v4 = SC_DISK::WritePartitionTable((SC_DISK *)v6, a2);
  }
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  return (unsigned int)v4;
}
