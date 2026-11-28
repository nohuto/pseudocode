/*
 * XREFs of PmIoctlStitchPartition @ 0x1C0025BC0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmStitchPartition @ 0x1C000E920 (PmStitchPartition.c)
 */

__int64 __fastcall PmIoctlStitchPartition(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rax
  int DriveLayout; // eax
  PVOID v8; // rdi
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 16) >= 0x10u )
  {
    v5 = *(_QWORD *)(a2 + 24);
    v6 = *(_QWORD *)(v5 + 8);
    if ( v6 )
    {
      if ( v6 >= 0 )
      {
        KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
        DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, &P);
        v8 = P;
        v3 = DriveLayout;
        if ( DriveLayout >= 0 )
        {
          if ( *(_DWORD *)P == 1 )
            v3 = PmStitchPartition((struct _DEVICE_EXTENSION *)v4, (struct _DRIVE_LAYOUT_INFORMATION_EX *)P, v5);
          else
            v3 = -1073741637;
        }
        KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
        if ( v8 )
          ExFreePoolWithTag(v8, 0);
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return v3;
}
