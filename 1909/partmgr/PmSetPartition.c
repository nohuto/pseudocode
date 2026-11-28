/*
 * XREFs of PmSetPartition @ 0x1C001E220
 * Callers:
 *     PmSetPartitionInformationEx @ 0x1C001E318 (PmSetPartitionInformationEx.c)
 * Callees:
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0007080 (-SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C00215D0 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021604 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C0021DEC (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 */

__int64 __fastcall PmSetPartition(__int64 a1, int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  PDEVICE_OBJECT v5; // r9
  int v6; // ebx
  _BYTE v8[368]; // [rsp+20h] [rbp-188h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v8);
  v6 = PM_DISK::Initialize((PM_DISK *)v8, v5);
  if ( v6 >= 0 )
    v6 = SC_DISK::SetPartition((SC_DISK *)v8, a2, a3);
  PM_DISK::~PM_DISK((PM_DISK *)v8);
  return (unsigned int)v6;
}
