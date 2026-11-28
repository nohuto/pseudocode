/*
 * XREFs of PmIoctlSetDriveLayout @ 0x1C0026780
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002320 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x1C001E40C (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  __int64 v4; // rbx
  unsigned int v5; // r8d
  int v6; // edi
  unsigned int *v7; // r14
  unsigned int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // eax
  _DWORD *PoolWithTag; // rax
  unsigned int v14; // ebp
  _DWORD *v15; // rsi
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (unsigned int *)a2[3];
  v8 = -1;
  v9 = *v7;
  v10 = 32 * v9;
  if ( (unsigned __int64)(32 * v9) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v11 = v10 + 8;
  if ( v5 < v10 + 8 )
    return (unsigned int)-1073741820;
  if ( (unsigned __int64)(144 * v9) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v12 = 144 * v9 + 48;
  if ( v12 >= 0x30 )
    v8 = 144 * v9 + 48;
  v6 = (unsigned int)(144 * v9) >= 0xFFFFFFD0 ? 0xC0000095 : 0;
  if ( v12 >= 0x30 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x54506D50u);
    v14 = 0;
    v15 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0;
      v16 = 0;
      PoolWithTag[1] = *v7;
      for ( PoolWithTag[2] = v7[1]; v16 < *v7; v15[2 * v19 + 21] = *(unsigned int *)((char *)v7 + v18 + 24) )
      {
        v17 = v16;
        v18 = v16++;
        v18 *= 32LL;
        v19 = 18 * v17;
        v15[2 * v19 + 12] = 0;
        *(_QWORD *)&v15[2 * v19 + 14] = *(_QWORD *)((char *)v7 + v18 + 8);
        *(_QWORD *)&v15[2 * v19 + 16] = *(_QWORD *)((char *)v7 + v18 + 16);
        v15[2 * v19 + 18] = *(unsigned int *)((char *)v7 + v18 + 28);
        LOBYTE(v15[2 * v19 + 19]) = *((_BYTE *)v7 + v18 + 35);
        LOBYTE(v15[2 * v19 + 20]) = *((_BYTE *)v7 + v18 + 32);
        BYTE1(v15[2 * v19 + 20]) = *((_BYTE *)v7 + v18 + 33);
        BYTE2(v15[2 * v19 + 20]) = *((_BYTE *)v7 + v18 + 34);
      }
      KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
      v6 = PmSetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, v15);
      KeReleaseMutex((PRKMUTEX)(v4 + 56), 0);
      if ( v6 >= 0 )
      {
        if ( v15[1] )
        {
          do
          {
            v20 = v14++;
            v7[8 * v20 + 7] = v15[36 * v20 + 18];
          }
          while ( v14 < v15[1] );
        }
        v21 = *(unsigned int *)(v2 + 8);
        if ( (unsigned int)v21 >= v11 )
          v21 = v11;
        a2[7] = v21;
      }
      ExFreePoolWithTag(v15, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}
