/*
 * XREFs of PmIoctlSetDriveLayout @ 0x1C0023988
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0002620 (PmFilterDeviceControl.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r12
  __int64 v4; // rbx
  unsigned int v5; // ecx
  signed int v6; // edi
  unsigned int *v7; // r15
  unsigned int v8; // ebp
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  unsigned int v15; // eax
  struct SC_DISK_LAYOUT *PoolWithTag; // rax
  struct SC_DISK_LAYOUT *v17; // r14
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (unsigned int *)a2[3];
  v8 = -1;
  v9 = *v7;
  v10 = 32 * v9;
  if ( (unsigned __int64)(32 * v9) <= 0xFFFFFFFF )
    v8 = 32 * v9;
  v6 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v10 <= 0xFFFFFFFF )
  {
    v11 = v8 + 8;
    v8 = -1;
    if ( v11 >= 8 )
      v8 = v11;
    v6 = v11 < 8 ? 0xC0000095 : 0;
  }
  v12 = 0;
  if ( v6 >= 0 )
  {
    if ( v5 < v8 )
      return (unsigned int)-1073741820;
    v13 = -1;
    v14 = 144 * v9;
    if ( (unsigned __int64)(144 * v9) <= 0xFFFFFFFF )
      v13 = 144 * v9;
    v6 = v14 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v14 <= 0xFFFFFFFF )
    {
      v15 = v13 + 48;
      v13 = -1;
      if ( v15 >= 0x30 )
        v13 = v15;
      v6 = v15 < 0x30 ? 0xC0000095 : 0;
    }
    if ( v6 >= 0 )
    {
      PoolWithTag = (struct SC_DISK_LAYOUT *)ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x54506D50u);
      v17 = PoolWithTag;
      if ( PoolWithTag )
      {
        *(_DWORD *)PoolWithTag = 0;
        v18 = 0;
        *((_DWORD *)PoolWithTag + 1) = *v7;
        for ( *((_DWORD *)PoolWithTag + 2) = v7[1];
              v18 < *v7;
              *((_DWORD *)v17 + 2 * v21 + 21) = *(unsigned int *)((char *)v7 + v20 + 24) )
        {
          v19 = v18;
          v20 = v18++;
          v20 *= 32LL;
          v21 = 18 * v19;
          *((_DWORD *)v17 + 2 * v21 + 12) = 0;
          *((_QWORD *)v17 + v21 + 7) = *(_QWORD *)((char *)v7 + v20 + 8);
          *((_QWORD *)v17 + v21 + 8) = *(_QWORD *)((char *)v7 + v20 + 16);
          *((_DWORD *)v17 + 2 * v21 + 18) = *(unsigned int *)((char *)v7 + v20 + 28);
          *((_BYTE *)v17 + 8 * v21 + 76) = *((_BYTE *)v7 + v20 + 35);
          *((_BYTE *)v17 + 8 * v21 + 80) = *((_BYTE *)v7 + v20 + 32);
          *((_BYTE *)v17 + 8 * v21 + 81) = *((_BYTE *)v7 + v20 + 33);
          *((_BYTE *)v17 + 8 * v21 + 82) = *((_BYTE *)v7 + v20 + 34);
        }
        KeWaitForSingleObject((PVOID)(v4 + 64), Executive, 0, 0, 0LL);
        v6 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, v17);
        KeReleaseMutex((PRKMUTEX)(v4 + 64), 0);
        if ( v6 >= 0 )
        {
          if ( *((_DWORD *)v17 + 1) )
          {
            do
            {
              v22 = v12++;
              v7[8 * v22 + 7] = *((_DWORD *)v17 + 36 * v22 + 18);
            }
            while ( v12 < *((_DWORD *)v17 + 1) );
          }
          v23 = *(unsigned int *)(v2 + 8);
          if ( (unsigned int)v23 >= v8 )
            v23 = v8;
          a2[7] = v23;
        }
        ExFreePoolWithTag(v17, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v6;
}
