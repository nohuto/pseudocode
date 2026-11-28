/*
 * XREFs of PmIoctlGetDiskAttributes @ 0x1C001C3E0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetDiskAttributes(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  struct _KMUTANT *v3; // r14
  _QWORD *v5; // rdi

  v2 = 0;
  v3 = *(struct _KMUTANT **)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x10u )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    v5 = (_QWORD *)a2[3];
    *v5 = 0LL;
    v5[1] = 0LL;
    KeWaitForSingleObject(&v3[1], Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 16;
    v5[1] = v3[9].Header.WaitListHead.Flink;
    KeReleaseMutex(v3 + 1, 0);
    a2[7] = 16LL;
  }
  return v2;
}
