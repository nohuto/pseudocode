/*
 * XREFs of PmIoctlUpdateDriveSize @ 0x1C0025CA4
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00060B8 (PmInvalidatePartitionTableCache.c)
 */

__int64 __fastcall PmIoctlUpdateDriveSize(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // edi

  v2 = *(_QWORD *)(a1 + 64);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v4 = *((_DWORD *)a2 + 12);
  if ( v4 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    PmInvalidatePartitionTableCache((_QWORD *)v2);
    PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  }
  return (unsigned int)v4;
}
