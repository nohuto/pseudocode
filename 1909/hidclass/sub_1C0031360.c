/*
 * XREFs of sub_1C0031360 @ 0x1C0031360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0012920 @ 0x1C0012920 (sub_1C0012920.c)
 *     sub_1C0012C68 @ 0x1C0012C68 (sub_1C0012C68.c)
 */

NTSTATUS __fastcall sub_1C0031360(_DEVICE_OBJECT *DeviceObject, PIRP Irp, int a3, int a4, int a5, int a6, char *a7)
{
  ULONG v8; // ebx
  __int64 v9; // rcx
  NTSTATUS v11; // eax

  v8 = 0;
  v9 = *((_QWORD *)DeviceObject + 8);
  if ( !*(_BYTE *)(v9 + 24) )
  {
    if ( !a3 )
    {
      v8 = 1;
      if ( a6 )
      {
        if ( a5 == 1 && !a4 )
        {
          v11 = sub_1C0012C68((PDEVICE_OBJECT *)(v9 + 32), *a7);
          return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
        }
LABEL_14:
        v11 = -1073741808;
        return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
      }
LABEL_10:
      v11 = -1073741789;
      return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
    }
LABEL_8:
    v11 = -1073741163;
    return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
  }
  if ( a3 )
    goto LABEL_8;
  v8 = 1;
  if ( !a6 )
    goto LABEL_10;
  if ( a5 != 1 || a4 )
    goto LABEL_14;
  v11 = sub_1C0012920(v9 + 32, *a7);
  return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
}
