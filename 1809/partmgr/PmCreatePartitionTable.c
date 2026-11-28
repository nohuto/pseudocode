/*
 * XREFs of PmCreatePartitionTable @ 0x1C0006704
 * Callers:
 *     PmCreateDisk @ 0x1C001D824 (PmCreateDisk.c)
 * Callees:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006788 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000924C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0020880 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C00208B4 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmCreatePartitionTable(__int64 a1, struct _CREATE_DISK *a2)
{
  PDEVICE_OBJECT v3; // r9
  int PartitionTable; // ebx
  _BYTE v6[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, v3);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  return (unsigned int)PartitionTable;
}
