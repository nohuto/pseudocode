/*
 * XREFs of PmCreateDisk @ 0x1C001D824
 * Callers:
 *     PmIoctlCreateDisk @ 0x1C001D784 (PmIoctlCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001D958 (PmSetDriveLayoutEx.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0023934 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmCreatePartitionTable @ 0x1C0006704 (PmCreatePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmCreateDisk(struct _DEVICE_EXTENSION *a1, struct _CREATE_DISK *a2)
{
  __int64 result; // rax

  result = PmCreatePartitionTable(*((_QWORD *)a1 + 2), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return result;
}
