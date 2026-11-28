/*
 * XREFs of PmCreateDisk @ 0x1C001C2AC
 * Callers:
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 *     PmIoctlCreateDisk @ 0x1C001C2E0 (PmIoctlCreateDisk.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0022AEC (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 *     PmCreatePartitionTable @ 0x1C0005C64 (PmCreatePartitionTable.c)
 */

__int64 __fastcall PmCreateDisk(struct _DEVICE_EXTENSION *a1, struct _CREATE_DISK *a2)
{
  __int64 result; // rax

  result = PmCreatePartitionTable(*((_QWORD *)a1 + 2), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return result;
}
