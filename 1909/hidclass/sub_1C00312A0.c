/*
 * XREFs of sub_1C00312A0 @ 0x1C00312A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0012920 @ 0x1C0012920 (sub_1C0012920.c)
 *     sub_1C0012C68 @ 0x1C0012C68 (sub_1C0012C68.c)
 */

NTSTATUS __fastcall sub_1C00312A0(_DEVICE_OBJECT *DeviceObject, PIRP Irp, int a3, int a4, int a5, char *a6)
{
  ULONG v7; // ebx
  __int64 v8; // rcx
  NTSTATUS v10; // eax

  v7 = 0;
  v8 = *((_QWORD *)DeviceObject + 8);
  if ( !*(_BYTE *)(v8 + 24) )
  {
    if ( !a3 )
    {
      v7 = 1;
      if ( a5 )
      {
        if ( !a4 )
        {
          v10 = sub_1C0012C68((PDEVICE_OBJECT *)(v8 + 32), *a6);
          return WmiCompleteRequest(DeviceObject, Irp, v10, v7, 0);
        }
        goto LABEL_11;
      }
LABEL_9:
      v10 = -1073741789;
      return WmiCompleteRequest(DeviceObject, Irp, v10, v7, 0);
    }
LABEL_7:
    v10 = -1073741163;
    return WmiCompleteRequest(DeviceObject, Irp, v10, v7, 0);
  }
  if ( a3 )
    goto LABEL_7;
  v7 = 1;
  if ( !a5 )
    goto LABEL_9;
  if ( a4 )
  {
LABEL_11:
    v10 = -1073741808;
    return WmiCompleteRequest(DeviceObject, Irp, v10, v7, 0);
  }
  v10 = sub_1C0012920(v8 + 32, *a6);
  return WmiCompleteRequest(DeviceObject, Irp, v10, v7, 0);
}
