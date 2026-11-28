/*
 * XREFs of PmSetDriveLayoutEx @ 0x1C001C178
 * Callers:
 *     PmIoctlSetDriveLayoutEx @ 0x1C001C1B8 (PmIoctlSetDriveLayoutEx.c)
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001CF00 (PmDeleteSpacesMetadata.c)
 *     PmIoctlSetDriveLayout @ 0x1C0023988 (PmIoctlSetDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     PmWritePartitionTable @ 0x1C0005A18 (PmWritePartitionTable.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0005AA8 (PmInvalidatePartitionTableCache.c)
 *     PmCreateDisk @ 0x1C001C2AC (PmCreateDisk.c)
 */

__int64 __fastcall PmSetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, struct SC_DISK_LAYOUT *a2)
{
  __int64 result; // rax

  if ( !*((_DWORD *)a2 + 1) )
    return PmCreateDisk(a1);
  result = PmWritePartitionTable(*((_QWORD *)a1 + 2), a2);
  if ( (int)result >= 0 )
  {
    PmInvalidatePartitionTableCache(a1);
    return PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
  }
  return result;
}
