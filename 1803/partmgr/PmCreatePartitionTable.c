/*
 * XREFs of PmCreatePartitionTable @ 0x1C0005C64
 * Callers:
 *     PmCreateDisk @ 0x1C001C2AC (PmCreateDisk.c)
 * Callees:
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C00059D4 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000788C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C001E6A8 (--1PM_DISK@@UEAA@XZ.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C001E6E4 (--0PM_DISK@@QEAA@XZ.c)
 */

__int64 __fastcall PmCreatePartitionTable(__int64 a1, struct _CREATE_DISK *a2)
{
  PDEVICE_OBJECT v3; // r9
  int PartitionTable; // ebx
  _BYTE v6[304]; // [rsp+20h] [rbp-148h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v6, v3);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v6, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  return (unsigned int)PartitionTable;
}
