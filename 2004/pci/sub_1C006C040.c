/*
 * XREFs of sub_1C006C040 @ 0x1C006C040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C006C1D0 @ 0x1C006C1D0 (sub_1C006C1D0.c)
 *     sub_1C006C2C4 @ 0x1C006C2C4 (sub_1C006C2C4.c)
 *     sub_1C006D0A4 @ 0x1C006D0A4 (sub_1C006D0A4.c)
 *     sub_1C006D208 @ 0x1C006D208 (sub_1C006D208.c)
 */

__int64 __fastcall sub_1C006C040(
        PDRIVER_OBJECT DriverObject,
        __int64 a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        ULONG a5,
        BOOLEAN a6,
        __int64 a7,
        __int64 a8,
        PDEVICE_OBJECT DeviceObject)
{
  PDEVICE_OBJECT v9; // r14
  ULONG DeviceCharacteristics; // r15d
  __int64 result; // rax
  char v14; // si
  NTSTATUS v15; // ebx
  ULONG v16; // r9d
  BOOLEAN Exclusive; // cl
  ULONG DeviceType[4]; // [rsp+40h] [rbp-30h] BYREF
  ULONG v19[2]; // [rsp+50h] [rbp-20h]
  _QWORD v20[3]; // [rsp+58h] [rbp-18h] BYREF
  ULONG DeviceExtensionSize; // [rsp+B8h] [rbp+48h]
  __int64 v22; // [rsp+C0h] [rbp+50h] BYREF
  ULONG v23; // [rsp+C8h] [rbp+58h]

  v23 = a4;
  DeviceExtensionSize = a2;
  v9 = DeviceObject;
  DeviceCharacteristics = a5;
  v22 = 0LL;
  *(_QWORD *)v19 = 0LL;
  *(_QWORD *)DeviceObject = 0LL;
  DeviceObject = 0LL;
  *(_OWORD *)DeviceType = 0LL;
  if ( !a3 && (DeviceCharacteristics & 0x80u) == 0 )
    return 3221225485LL;
  if ( !a8 || (result = sub_1C006D0A4(a8, DriverObject, DeviceType), (int)result >= 0) )
  {
    v14 = DeviceType[0];
    if ( (DeviceType[0] & 2) != 0 )
      goto LABEL_10;
    v15 = sub_1C006C2C4(a7, a2, &v22);
    if ( v15 >= 0 )
    {
      v14 = 2;
      DeviceType[0] = 2;
      *(_QWORD *)&DeviceType[2] = v22;
      if ( !a8 || (v20[0] = 2LL, v20[2] = 0LL, v20[1] = v22, v15 = sub_1C006D208(a8, v20), v15 >= 0) )
      {
LABEL_10:
        v16 = v23;
        Exclusive = a6;
        if ( (DeviceType[0] & 1) != 0 )
          v16 = DeviceType[1];
        if ( (DeviceType[0] & 4) != 0 )
          DeviceCharacteristics = v19[0];
        if ( (DeviceType[0] & 8) != 0 )
          Exclusive = v19[1];
        v15 = IoCreateDevice(
                DriverObject,
                DeviceExtensionSize,
                a3,
                v16,
                DeviceCharacteristics,
                Exclusive,
                &DeviceObject);
        if ( v15 >= 0 )
        {
          v15 = sub_1C006C1D0(DeviceObject);
          if ( v15 >= 0 )
            *(_QWORD *)v9 = DeviceObject;
          else
            IoDeleteDevice(DeviceObject);
        }
      }
    }
    if ( (v14 & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)&DeviceType[2], 0);
    return (unsigned int)v15;
  }
  return result;
}
