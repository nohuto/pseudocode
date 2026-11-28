/*
 * XREFs of sub_1C00299C0 @ 0x1C00299C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0029868 @ 0x1C0029868 (sub_1C0029868.c)
 */

NTSTATUS __fastcall sub_1C00299C0(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned int a7,
        __int64 a8)
{
  ULONG v8; // r9d
  NTSTATUS v11; // eax
  ULONG BufferUsed; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  BufferUsed = 0;
  if ( a3 )
  {
    v11 = -1073741163;
  }
  else
  {
    v11 = sub_1C0029868((__int64)DeviceObject, a8, a7, &BufferUsed);
    v8 = BufferUsed;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v11, v8, 0);
}
