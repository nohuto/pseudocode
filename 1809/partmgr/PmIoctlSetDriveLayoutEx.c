/*
 * XREFs of PmIoctlSetDriveLayoutEx @ 0x1C001D858
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001D958 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayoutEx(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // r15
  unsigned int v5; // edx
  unsigned int v6; // esi
  unsigned __int64 v7; // rcx
  signed int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rcx

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 0x30 )
    return (unsigned int)-1073741820;
  v6 = -1;
  v7 = 144LL * *(unsigned int *)(a2[3] + 4LL);
  if ( v7 <= 0xFFFFFFFF )
    v6 = 144 * *(_DWORD *)(a2[3] + 4LL);
  v8 = v7 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v7 <= 0xFFFFFFFF )
  {
    v9 = v6 + 48;
    v6 = -1;
    if ( v9 >= 0x30 )
      v6 = v9;
    v8 = v9 < 0x30 ? 0xC0000095 : 0;
  }
  if ( v8 >= 0 )
  {
    if ( v5 >= v6 )
    {
      KeWaitForSingleObject((PVOID)(v4 + 64), Executive, 0, 0, 0LL);
      v8 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4);
      KeReleaseMutex((PRKMUTEX)(v4 + 64), 0);
      if ( v8 >= 0 )
      {
        v10 = *(unsigned int *)(v2 + 8);
        if ( (unsigned int)v10 >= v6 )
          v10 = v6;
        a2[7] = v10;
      }
      return (unsigned int)v8;
    }
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v8;
}
