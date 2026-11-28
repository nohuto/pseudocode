/*
 * XREFs of HidpQueryWmiDataBlock @ 0x1C0025260
 * Callers:
 *     <none>
 * Callees:
 *     HidpCheckRemoteWakeEnabled @ 0x1C0005B30 (HidpCheckRemoteWakeEnabled.c)
 */

NTSTATUS __fastcall HidpQueryWmiDataBlock(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7,
        _BYTE *a8)
{
  _DWORD *DeviceExtension; // rax
  ULONG v9; // edi
  NTSTATUS v12; // r8d

  DeviceExtension = DeviceObject->DeviceExtension;
  v9 = 0;
  if ( *((_BYTE *)DeviceExtension + 24) )
  {
    if ( !a3 )
    {
      if ( !a4 && a5 == 1 )
      {
        v9 = 1;
        if ( a7 )
        {
          *a8 = HidpCheckRemoteWakeEnabled((__int64)(DeviceExtension + 8));
LABEL_14:
          v12 = 0;
          *a6 = 1;
          return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
        }
LABEL_12:
        v12 = -1073741789;
        return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
      }
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    if ( !a4 && a5 == 1 )
    {
      v9 = 1;
      if ( a7 )
      {
        *a8 = (DeviceExtension[428] & 8) != 0;
        goto LABEL_14;
      }
      goto LABEL_12;
    }
LABEL_15:
    v12 = -1073741808;
    return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
  }
  v12 = -1073741163;
  return WmiCompleteRequest(DeviceObject, Irp, v12, v9, 0);
}
