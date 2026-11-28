/*
 * XREFs of PmWritePartitionTable @ 0x1C0005A18
 * Callers:
 *     PmSetSnapshotData @ 0x1C000D098 (PmSetSnapshotData.c)
 *     PmGrowPartition @ 0x1C000E3D4 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000E760 (PmStitchPartition.c)
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 *     PmUpdateIds @ 0x1C0024834 (PmUpdateIds.c)
 *     PmCreateSnapshotPartition @ 0x1C0024B8C (PmCreateSnapshotPartition.c)
 * Callees:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0005954 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000788C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C001E6A8 (--1PM_DISK@@UEAA@XZ.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C001E6E4 (--0PM_DISK@@QEAA@XZ.c)
 */

__int64 __fastcall PmWritePartitionTable(__int64 a1, struct SC_DISK_LAYOUT *a2)
{
  _DEVICE_OBJECT *v3; // r9
  int v4; // ebx
  _BYTE v6[304]; // [rsp+20h] [rbp-148h] BYREF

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
