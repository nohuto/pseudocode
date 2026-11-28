/*
 * XREFs of ?PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z @ 0x1C00214FC
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009020 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B890 (__security_check_cookie.c)
 *     memset @ 0x1C000BDC0 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021674 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmQueryStorageProperty(PDEVICE_OBJECT *a1, enum _STORAGE_PROPERTY_ID a2, ULONG a3, void **a4)
{
  int v8; // esi
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rbx
  _DEVICE_OBJECT *v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  enum _STORAGE_PROPERTY_ID NumberOfBytes_4; // [rsp+48h] [rbp-50h] BYREF
  int v15; // [rsp+4Ch] [rbp-4Ch]
  int v16; // [rsp+50h] [rbp-48h]

  v16 = 0;
  v13 = 0LL;
  NumberOfBytes_4 = a2;
  v15 = 0;
  v8 = PmSendDeviceControl(a1[2], 0x2D1400u, &NumberOfBytes_4, 0xCu, &v13, 8u, 0);
  if ( v8 >= 0 )
  {
    if ( HIDWORD(v13) > a3 )
      a3 = HIDWORD(v13);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a3, 0x42496D50u);
    v10 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, a3);
      v11 = a1[2];
      v15 = 0;
      NumberOfBytes_4 = a2;
      v8 = PmSendDeviceControl(v11, 0x2D1400u, &NumberOfBytes_4, 0xCu, v10, a3, 0);
      if ( v8 >= 0 )
      {
        if ( v10[1] != a3 )
          v10[1] = a3;
        if ( *a4 )
          ExFreePoolWithTag(*a4, 0);
        *a4 = v10;
        v10 = 0LL;
      }
      if ( v10 )
        ExFreePoolWithTag(v10, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v8;
}
