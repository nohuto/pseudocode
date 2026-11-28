/*
 * XREFs of PmCreateDisk @ 0x1C001DDC0
 * Callers:
 *     PmIoctlCreateDisk @ 0x1C001DBD0 (PmIoctlCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001E03C (PmSetDriveLayoutEx.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0025324 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C00013EC (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0004B28 (PmInvalidatePartitionTableCache.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006BE0 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     __security_check_cookie @ 0x1C000B890 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C002182C (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021860 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C00220F8 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 */

__int64 __fastcall PmCreateDisk(PDEVICE_OBJECT *a1, struct _CREATE_DISK *a2)
{
  int PartitionTable; // ebx
  _BYTE v6[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, a1[1], 1u);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  if ( PartitionTable >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    return (unsigned int)PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return (unsigned int)PartitionTable;
}
