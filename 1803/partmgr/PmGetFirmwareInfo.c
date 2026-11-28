/*
 * XREFs of PmGetFirmwareInfo @ 0x1C001E1F4
 * Callers:
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmSendDeviceControl @ 0x1C001E844 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetFirmwareInfo(__int64 a1, int a2, PVOID *a3)
{
  _DEVICE_OBJECT *v6; // rcx
  unsigned int v7; // ebx
  ULONG v8; // esi
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rdi
  __int64 InputBuffer; // [rsp+40h] [rbp-19h] BYREF
  _BOOL8 v13; // [rsp+48h] [rbp-11h]
  _DWORD v14[14]; // [rsp+50h] [rbp-9h] BYREF

  memset(v14, 0, sizeof(v14));
  v13 = 0LL;
  InputBuffer = 0x1000000010LL;
  v6 = *(_DEVICE_OBJECT **)(a1 + 24);
  v13 = a2 == 17;
  v7 = PmSendDeviceControl(v6, 0x2D1C00u, &InputBuffer, 0x10u, v14, 0x38u, 0);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147483643 )
    return v7;
  if ( v14[0] != 56 )
    return (unsigned int)-1073741820;
  v8 = 56;
  if ( v14[1] > 0x38u )
    v8 = v14[1];
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, v8);
  v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x2D1C00u, &InputBuffer, HIDWORD(InputBuffer), v10, v8, 0);
  if ( (v7 & 0x80000000) != 0 )
  {
LABEL_17:
    ExFreePoolWithTag(v10, 0);
    return v7;
  }
  if ( *v10 != 56 || v10[1] != v8 )
  {
    v7 = -1073741820;
    goto LABEL_17;
  }
  if ( *a3 )
    ExFreePoolWithTag(*a3, 0);
  *a3 = v10;
  return v7;
}
