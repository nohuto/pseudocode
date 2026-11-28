/*
 * XREFs of sub_1C00311D0 @ 0x1C00311D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0012610 @ 0x1C0012610 (sub_1C0012610.c)
 */

NTSTATUS __fastcall sub_1C00311D0(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int a7,
        _BYTE *a8)
{
  __int64 v8; // rax
  ULONG v9; // edi
  NTSTATUS v12; // r8d

  v8 = *((_QWORD *)DeviceObject + 8);
  v9 = 0;
  if ( *(_BYTE *)(v8 + 24) )
  {
    if ( !a3 )
    {
      if ( !a4 && a5 == 1 )
      {
        v9 = 1;
        if ( a7 )
        {
          *a8 = sub_1C0012610(v8 + 32);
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
        *a8 = (*(_DWORD *)(v8 + 1712) & 8) != 0;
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
