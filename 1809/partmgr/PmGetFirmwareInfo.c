/*
 * XREFs of PmGetFirmwareInfo @ 0x1C0021338
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021254 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetFirmwareInfo(__int64 a1, int a2, PVOID *a3)
{
  _DEVICE_OBJECT *v6; // rcx
  unsigned __int32 v7; // ebx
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
    return (unsigned __int32)-1073741820;
  v8 = 56;
  if ( v14[1] > 0x38u )
    v8 = v14[1];
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned __int32)-1073741670;
  memset(PoolWithTag, 0, v8);
  v7 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(a1 + 24), 0x2D1C00u, &InputBuffer, HIDWORD(InputBuffer), v10, v8, 0);
  if ( (v7 & 0x80000000) != 0 )
  {
LABEL_18:
    ExFreePoolWithTag(v10, 0);
    return v7;
  }
  if ( *v10 != 56 || v10[1] != v8 )
  {
    v7 = -1073741820;
    goto LABEL_18;
  }
  if ( *a3 )
    ExFreePoolWithTag(*a3, 0);
  *a3 = v10;
  return v7;
}
