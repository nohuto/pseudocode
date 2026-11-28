/*
 * XREFs of PmIoctlGetDriveGeometryEx @ 0x1C001C490
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveGeometryEx(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v4; // rsi
  unsigned int v5; // r14d
  __int64 v6; // rbx
  int DriveLayout; // ebp
  __int64 v8; // rax
  int v9; // eax

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 8);
  if ( v5 < 0x20 )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    memset(*(void **)(a2 + 24), 0, v5);
    v6 = *(_QWORD *)(a2 + 24);
    *(_DWORD *)(v2 + 8) = 24;
    *(_DWORD *)(v2 + 24) = 458752;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
    DriveLayout = *(_DWORD *)(a2 + 48);
    if ( DriveLayout >= 0 )
    {
      *(_DWORD *)(v2 + 8) = 8;
      *(_DWORD *)(v2 + 24) = 475228;
      *(_QWORD *)(a2 + 24) = v6 + 24;
      IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 16), (PIRP)a2);
      DriveLayout = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = v6;
      if ( DriveLayout >= 0 )
      {
        v8 = 40LL;
        if ( v5 < 0x28 )
          v8 = v5;
        *(_QWORD *)(a2 + 56) = v8;
        if ( v5 >= 0x38 )
        {
          *(_QWORD *)(a2 + 56) = 56LL;
          KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
          DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
          if ( DriveLayout >= 0 )
          {
            *(_DWORD *)(v6 + 32) = 24;
            v9 = *(_DWORD *)(v4 + 896);
            *(_DWORD *)(v6 + 36) = v9;
            if ( v9 )
            {
              if ( v9 == 1 )
                *(_OWORD *)(v6 + 40) = *(_OWORD *)(v4 + 904);
            }
            else
            {
              *(_DWORD *)(v6 + 40) = *(_DWORD *)(v4 + 904);
              *(_DWORD *)(v6 + 44) = *(_DWORD *)(v4 + 908);
            }
          }
          KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
          if ( v5 >= 0x70 )
          {
            *(_QWORD *)(a2 + 56) = 112LL;
            *(_QWORD *)(*(unsigned int *)(v6 + 32) + v6 + 32) = 56LL;
          }
        }
      }
    }
  }
  return (unsigned int)DriveLayout;
}
