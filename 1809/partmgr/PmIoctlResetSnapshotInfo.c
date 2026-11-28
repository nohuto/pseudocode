/*
 * XREFs of PmIoctlResetSnapshotInfo @ 0x1C00248C4
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     memset @ 0x1C000B940 (memset.c)
 *     PmSetSnapshotInfo @ 0x1C00263A0 (PmSetSnapshotInfo.c)
 */

__int64 __fastcall PmIoctlResetSnapshotInfo(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  struct _KMUTANT *v3; // rcx
  _DWORD v5[20]; // [rsp+30h] [rbp-58h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  memset(v5, 0, sizeof(v5));
  v5[1] = 0;
  KeWaitForSingleObject((PVOID)(v1 + 64), Executive, 0, 0, 0LL);
  v2 = PmSetSnapshotInfo((struct _DEVICE_EXTENSION *)v1);
  v3 = (struct _KMUTANT *)(v1 + 64);
  LODWORD(v1) = v2;
  KeReleaseMutex(v3, 0);
  return (unsigned int)v1;
}
