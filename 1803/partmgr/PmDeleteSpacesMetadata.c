/*
 * XREFs of PmDeleteSpacesMetadata @ 0x1C001CF00
 * Callers:
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001CFA0 (PmIoctlDeleteSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     ?FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C0004C34 (-FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmDeleteSpacesMetadata(KSPIN_LOCK *a1)
{
  int DriveLayout; // eax
  struct SC_DISK_LAYOUT *v3; // rdi
  unsigned int v4; // ebx
  unsigned int ProtectivePartition; // eax
  __int64 v6; // rbx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = 0LL;
  DriveLayout = PmGetDriveLayoutEx(a1, &P);
  v3 = (struct SC_DISK_LAYOUT *)P;
  v4 = DriveLayout;
  if ( DriveLayout >= 0 )
  {
    ProtectivePartition = SC_DISK_LAYOUT::FindProtectivePartition((SC_DISK_LAYOUT *)P);
    if ( ProtectivePartition == -1 )
    {
      v4 = -1073741772;
    }
    else
    {
      v6 = 144LL * ProtectivePartition;
      memset((char *)v3 + v6 + 48, 0, 0x90uLL);
      *(_DWORD *)((char *)v3 + v6 + 48) = *(_DWORD *)v3;
      *((_BYTE *)v3 + v6 + 76) = 1;
      v4 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, v3);
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  return v4;
}
