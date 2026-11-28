/*
 * XREFs of HidpSetWmiDataBlock @ 0x1C00348E0
 * Callers:
 *     <none>
 * Callees:
 *     HidpToggleRemoteWake @ 0x1C001422C (HidpToggleRemoteWake.c)
 *     HidpToggleSelSusp @ 0x1C001458C (HidpToggleSelSusp.c)
 */

NTSTATUS __fastcall HidpSetWmiDataBlock(PDEVICE_OBJECT DeviceObject, PIRP Irp, int a3, int a4, int a5, char *a6)
{
  ULONG v7; // ebx
  PDEVICE_OBJECT *DeviceExtension; // rcx
  NTSTATUS v10; // eax

  v7 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)DeviceObject->DeviceExtension;
  if ( !*((_BYTE *)DeviceExtension + 24) )
  {
    if ( !a3 )
    {
      v7 = 1;
      if ( a5 )
      {
        if ( !a4 )
        {
          v10 = HidpToggleSelSusp(DeviceExtension + 4, *a6);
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
  v10 = HidpToggleRemoteWake((__int64)(DeviceExtension + 4), *a6);
  return WmiCompleteRequest(DeviceObject, Irp, v10, v7, 0);
}
