/*
 * XREFs of PmIoctlGetPartitionInfoEx @ 0x1C0024954
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmIoctlGetPartitionInfoEx(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _DWORD *v4; // rax
  int DriveLayout; // esi
  GUID *v6; // rbx
  unsigned int v7; // edx
  GUID v8; // xmm1
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v10 = 0LL;
  v4 = *(_DWORD **)(a2 + 184);
  if ( v4[2] >= 0x90u )
  {
    v6 = *(GUID **)(a2 + 24);
    v4[2] = 8;
    v4[4] = 0;
    v4[6] = 475228;
    *(_QWORD *)(a2 + 24) = &v10;
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2);
    DriveLayout = *(_DWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 24) = v6;
    if ( DriveLayout >= 0 )
    {
      memset(v6, 0, 0x90uLL);
      KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
      DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v2, 0LL);
      if ( DriveLayout >= 0 )
      {
        v7 = *(_DWORD *)(v2 + 896);
        v6->Data1 = v7;
        *(_QWORD *)v6->Data4 = 0LL;
        *(_QWORD *)&v6[1].Data1 = v10;
        *(_DWORD *)v6[1].Data4 = 0;
        v6[1].Data4[4] = 0;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v6[2] = GUID_NULL;
            v8 = *(GUID *)(v2 + 904);
            *(_QWORD *)&v6[4].Data1 = 0LL;
            v6[3] = v8;
            *(_WORD *)v6[4].Data4 = 0;
          }
        }
        else
        {
          LOWORD(v6[2].Data1) = 0;
          BYTE2(v6[2].Data1) = 0;
          *(_DWORD *)&v6[2].Data2 = 0;
        }
        *(_QWORD *)(a2 + 56) = 144LL;
      }
      KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
