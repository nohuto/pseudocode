/*
 * XREFs of PmReadPartitionTable @ 0x1C00072B4
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 * Callees:
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0007494 (-ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000788C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C001E6A8 (--1PM_DISK@@UEAA@XZ.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C001E6E4 (--0PM_DISK@@QEAA@XZ.c)
 */

__int64 __fastcall PmReadPartitionTable(__int64 a1, struct SC_DISK_LAYOUT **a2)
{
  PDEVICE_OBJECT v3; // r9
  int v4; // ebx
  struct SC_DISK_LAYOUT *v5; // rcx
  struct SC_DISK_LAYOUT *v7; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[304]; // [rsp+30h] [rbp-148h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v8);
  v7 = 0LL;
  *a2 = 0LL;
  v4 = PM_DISK::Initialize((PM_DISK *)v8, v3);
  if ( v4 >= 0 )
  {
    v4 = SC_DISK::ReadPartitionTable((SC_DISK *)v8, &v7);
    if ( v4 < 0 )
    {
      v5 = v7;
    }
    else
    {
      v5 = 0LL;
      *a2 = v7;
    }
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
  }
  PM_DISK::~PM_DISK((PM_DISK *)v8);
  return (unsigned int)v4;
}
