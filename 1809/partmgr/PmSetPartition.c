/*
 * XREFs of PmSetPartition @ 0x1C0005A04
 * Callers:
 *     PmSetPartitionInformationEx @ 0x1C001D720 (PmSetPartitionInformationEx.c)
 * Callees:
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0006484 (-SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z @ 0x1C000924C (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z.c)
 *     ?Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z @ 0x1C000AD04 (-Initialize@SC_MBR@@QEAAXPEAVSC_DISK@@@Z.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     ?SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C0010764 (-SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0020880 (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C00208B4 (--1PM_DISK@@UEAA@XZ.c)
 */

__int64 __fastcall PmSetPartition(__int64 a1, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  PDEVICE_OBJECT v5; // r9
  int v6; // ebx
  int v7; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-198h] BYREF
  _BYTE v10[248]; // [rsp+30h] [rbp-188h] BYREF
  int v11; // [rsp+128h] [rbp-90h]

  PM_DISK::PM_DISK((PM_DISK *)v10);
  v6 = PM_DISK::Initialize((PM_DISK *)v10, v5);
  if ( v6 >= 0 )
  {
    if ( v11 == a3->PartitionStyle )
    {
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          v6 = -1073741637;
          goto LABEL_7;
        }
        v9[0] = v10;
        v7 = SC_GPT::SetPartition((SC_GPT *)v9, a2, a3);
      }
      else
      {
        SC_MBR::Initialize((SC_MBR *)v9, (struct SC_DISK *)v10);
        v7 = SC_MBR::SetPartition((SC_MBR *)v9, a2, a3);
      }
      v6 = v7;
    }
    else
    {
      v6 = -1073741811;
    }
  }
LABEL_7:
  PM_DISK::~PM_DISK((PM_DISK *)v10);
  return (unsigned int)v6;
}
