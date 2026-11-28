/*
 * XREFs of ?PmGetFirmwareInfo@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_BUS_TYPE@@PEAPEAU_STORAGE_HW_FIRMWARE_INFO@@@Z @ 0x1C00226E0
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     PmSendDeviceControl @ 0x1C0021FF4 (PmSendDeviceControl.c)
 */

__int64 __fastcall PmGetFirmwareInfo(struct _DEVICE_EXTENSION *a1, enum _STORAGE_BUS_TYPE a2, PVOID *a3)
{
  _DEVICE_OBJECT *v6; // rcx
  unsigned __int32 v7; // ebx
  ULONG v8; // esi
  struct _STORAGE_HW_FIRMWARE_INFO *PoolWithTag; // rax
  struct _STORAGE_HW_FIRMWARE_INFO *v10; // rdi
  int InputBuffer; // [rsp+40h] [rbp-19h] BYREF
  ULONG InputBufferLength; // [rsp+44h] [rbp-15h]
  _BOOL8 v14; // [rsp+48h] [rbp-11h]
  _DWORD v15[14]; // [rsp+50h] [rbp-9h] BYREF

  memset(v15, 0, sizeof(v15));
  v14 = 0LL;
  InputBuffer = 16;
  InputBufferLength = 16;
  v6 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  v14 = a2 == BusTypeNvme;
  v7 = PmSendDeviceControl(v6, 0x2D1C00u, &InputBuffer, 0x10u, v15, 0x38u, 0);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147483643 )
    return v7;
  if ( v15[0] != 56 )
    return (unsigned __int32)-1073741820;
  v8 = 56;
  if ( v15[1] > 0x38u )
    v8 = v15[1];
  PoolWithTag = (struct _STORAGE_HW_FIRMWARE_INFO *)ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned __int32)-1073741670;
  memset(PoolWithTag, 0, v8);
  v7 = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x2D1C00u, &InputBuffer, InputBufferLength, v10, v8, 0);
  if ( (v7 & 0x80000000) != 0 )
  {
LABEL_18:
    ExFreePoolWithTag(v10, 0);
    return v7;
  }
  if ( v10->Version != 56 || v10->Size != v8 )
  {
    v7 = -1073741820;
    goto LABEL_18;
  }
  if ( *a3 )
    ExFreePoolWithTag(*a3, 0);
  *a3 = v10;
  return v7;
}
