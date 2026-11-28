/*
 * XREFs of PartitionIoctlGetPartitionInfo @ 0x1C0024350
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00029A0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00060B8 (PmInvalidatePartitionTableCache.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PartitionIoctlGetPartitionInfo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  int DriveLayout; // edi
  _QWORD *v6; // rsi

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 0x20u )
  {
    v6 = (_QWORD *)a2[3];
    memset(v6, 0, 0x20uLL);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
    if ( (*(_BYTE *)(v2 + 2) & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(v4 + 8) + 52LL) & 1) != 0 )
      PmInvalidatePartitionTableCache(*(_QWORD **)(v4 + 24));
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v4 + 24), 0LL);
    if ( DriveLayout >= 0 )
    {
      if ( *(_DWORD *)(v4 + 168) )
      {
        DriveLayout = -1073741808;
      }
      else
      {
        *v6 = *(_QWORD *)(v4 + 176);
        v6[1] = PartitionLength(v4, 1);
        *((_DWORD *)v6 + 4) = *(_DWORD *)(v4 + 204);
        *((_DWORD *)v6 + 5) = *(_DWORD *)(v4 + 192);
        *((_BYTE *)v6 + 24) = *(_BYTE *)(v4 + 200);
        *((_BYTE *)v6 + 25) = *(_BYTE *)(v4 + 201);
        *((_BYTE *)v6 + 26) = *(_BYTE *)(v4 + 202);
        *((_BYTE *)v6 + 27) = *(_BYTE *)(v4 + 196);
        a2[7] = 32LL;
      }
    }
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
