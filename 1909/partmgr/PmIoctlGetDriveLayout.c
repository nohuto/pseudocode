/*
 * XREFs of PmIoctlGetDriveLayout @ 0x1C00246E4
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003B90 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  int v5; // edi
  int DriveLayout; // eax
  struct _KMUTANT *v7; // rcx
  _DWORD *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned int v10; // ecx
  _DWORD *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2[23];
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    KeWaitForSingleObject((PVOID)(v4 + 56), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, &P);
    v7 = (struct _KMUTANT *)(v4 + 56);
    v5 = DriveLayout;
    KeReleaseMutex(v7, 0);
    v8 = P;
    if ( v5 >= 0 )
    {
      if ( *(_DWORD *)P )
      {
        v5 = -1073741808;
      }
      else
      {
        v9 = 32LL * *((unsigned int *)P + 1);
        if ( v9 > 0xFFFFFFFF )
        {
          v5 = -1073741675;
        }
        else
        {
          v10 = v9 + 8;
          v5 = 0;
          if ( *(_DWORD *)(v2 + 8) >= (unsigned int)(v9 + 8) )
          {
            v11 = (_DWORD *)a2[3];
            v12 = v10;
            memset(v11, 0, v10);
            v13 = 0LL;
            *v11 = v8[1];
            for ( v11[1] = v8[2]; (unsigned int)v13 < v8[1]; HIBYTE(v11[v15 + 8]) = v8[2 * v14 + 19] )
            {
              v14 = 18 * v13;
              v15 = 8LL * (unsigned int)v13;
              v13 = (unsigned int)(v13 + 1);
              *(_QWORD *)&v11[v15 + 2] = *(_QWORD *)&v8[2 * v14 + 14];
              *(_QWORD *)&v11[v15 + 4] = *(_QWORD *)&v8[2 * v14 + 16];
              v11[v15 + 6] = v8[2 * v14 + 21];
              v11[v15 + 7] = v8[2 * v14 + 18];
              LOBYTE(v11[v15 + 8]) = v8[2 * v14 + 20];
              BYTE1(v11[v15 + 8]) = BYTE1(v8[2 * v14 + 20]);
              BYTE2(v11[v15 + 8]) = BYTE2(v8[2 * v14 + 20]);
            }
            a2[7] = v12;
          }
          else
          {
            v5 = -1073741789;
          }
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v5;
}
