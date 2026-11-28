/*
 * XREFs of PmQueryStorageProperty @ 0x1C001E718
 * Callers:
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmQueryStorageProperty(__int64 a1, int a2, ULONG a3, PVOID *a4)
{
  _DEVICE_OBJECT *v8; // rcx
  int v9; // esi
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rbx
  _DEVICE_OBJECT *v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  int NumberOfBytes_4; // [rsp+48h] [rbp-50h] BYREF
  int v16; // [rsp+4Ch] [rbp-4Ch]
  int v17; // [rsp+50h] [rbp-48h]

  v17 = 0;
  NumberOfBytes_4 = a2;
  v16 = 0;
  v8 = *(_DEVICE_OBJECT **)(a1 + 24);
  v14 = 0LL;
  v9 = PmSendDeviceControl(v8, 0x2D1400u, &NumberOfBytes_4, 0xCu, &v14, 8u, 0);
  if ( v9 >= 0 )
  {
    if ( HIDWORD(v14) > a3 )
      a3 = HIDWORD(v14);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a3, 0x42496D50u);
    v11 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, a3);
      v12 = *(_DEVICE_OBJECT **)(a1 + 24);
      v16 = 0;
      NumberOfBytes_4 = a2;
      v9 = PmSendDeviceControl(v12, 0x2D1400u, &NumberOfBytes_4, 0xCu, v11, a3, 0);
      if ( v9 >= 0 )
      {
        if ( v11[1] != a3 )
          v11[1] = a3;
        if ( *a4 )
          ExFreePoolWithTag(*a4, 0);
        *a4 = v11;
        v11 = 0LL;
      }
      if ( v11 )
        ExFreePoolWithTag(v11, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v9;
}
