/*
 * XREFs of PmPowerCounterEnable @ 0x1C000B22C
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009040 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z @ 0x1C000AD60 (-PmPowerContextInitialization@@YAJPEAU_DISK_POWER_CONTEXT@@W4_DISK_DEVICEPOWER_TYPE@@@Z.c)
 *     memset @ 0x1C000BE40 (memset.c)
 */

__int64 __fastcall PmPowerCounterEnable(_QWORD *a1)
{
  int v1; // ebx
  unsigned int v3; // edx
  int v4; // eax
  __int64 v5; // rax
  _WORD *PoolWithTag; // rax
  _WORD *v7; // rdi

  v1 = 0;
  v3 = *(_DWORD *)(a1[29] + 28LL);
  if ( v3 - 12 > 1 )
  {
    if ( v3 <= 0xB && (v4 = 2862, _bittest(&v4, v3)) )
    {
      v5 = a1[34];
      if ( v5 )
        v1 = (*(_BYTE *)(v5 + 8) != 0) + 1;
      else
        v1 = 2;
    }
    else
    {
      if ( v3 != 17 )
      {
        a1[143] = 0LL;
        return (unsigned int)v1;
      }
      v1 = 3;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x43506D50u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xF0uLL);
    v1 = PmPowerContextInitialization(v7, v1);
    if ( v1 >= 0 )
    {
      a1[143] = v7;
      v7 = 0LL;
    }
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v1;
}
