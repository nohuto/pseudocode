/*
 * XREFs of PmCreateDisk @ 0x1C001DF84
 * Callers:
 *     PmIoctlCreateDisk @ 0x1C001DEE4 (PmIoctlCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001E118 (PmSetDriveLayoutEx.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0024518 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00060B8 (PmInvalidatePartitionTableCache.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00061C4 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C00215D0 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021604 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C0021DEC (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 */

__int64 __fastcall PmCreateDisk(PDEVICE_OBJECT *a1, struct _CREATE_DISK *a2)
{
  int PartitionTable; // ebx
  _BYTE v6[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, a1[1]);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  if ( PartitionTable >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return (unsigned int)PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  }
  return (unsigned int)PartitionTable;
}
