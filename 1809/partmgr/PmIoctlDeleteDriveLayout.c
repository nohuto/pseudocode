/*
 * XREFs of PmIoctlDeleteDriveLayout @ 0x1C0023934
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateDisk @ 0x1C001D824 (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlDeleteDriveLayout(__int64 a1)
{
  __int64 v1; // rbx
  int Disk; // eax
  struct _KMUTANT *v3; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 64), Executive, 0, 0, 0LL);
  Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v1, 0LL);
  v3 = (struct _KMUTANT *)(v1 + 64);
  LODWORD(v1) = Disk;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
