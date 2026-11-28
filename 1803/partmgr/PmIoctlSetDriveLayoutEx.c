/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x1C001C1B8
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002620 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // r15
  unsigned int v5; // edx
  unsigned int *v6; // r12
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  signed int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // rcx

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v6 = (unsigned int *)a2[3];
  v7 = -1;
  v8 = 144LL * v6[1];
  if ( v8 <= 0xFFFFFFFF )
    v7 = 144 * v6[1];
  v9 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v8 <= 0xFFFFFFFF )
  {
    v10 = v7 + 48;
    v7 = -1;
    if ( v10 >= 0x30 )
      v7 = v10;
    v9 = v10 < 0x30 ? 0xC0000095 : 0;
  }
  if ( v9 >= 0 )
  {
    if ( v5 >= v7 )
    {
      KeWaitForSingleObject((PVOID)(v4 + 64), Executive, 0, 0, 0LL);
      v9 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, (struct SC_DISK_LAYOUT *)v6);
      KeReleaseMutex((PRKMUTEX)(v4 + 64), 0);
      if ( v9 >= 0 )
      {
        v11 = *(unsigned int *)(v2 + 8);
        if ( (unsigned int)v11 >= v7 )
          v11 = v7;
        a2[7] = v11;
      }
      return (unsigned int)v9;
    }
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v9;
}
