/*
 * XREFs of USBC_QueryWmiDataBlock @ 0x1C002C7E0
 * Callers:
 *     <none>
 * Callees:
 *     GetParentNodeInfo @ 0x1C002C688 (GetParentNodeInfo.c)
 */

NTSTATUS __fastcall USBC_QueryWmiDataBlock(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned int a7,
        _DWORD *a8)
{
  ULONG v8; // r9d
  NTSTATUS ParentNodeInfo; // eax
  ULONG BufferUsed; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  BufferUsed = 0;
  if ( a3 )
  {
    ParentNodeInfo = -1073741163;
  }
  else
  {
    ParentNodeInfo = GetParentNodeInfo((__int64)DeviceObject, a8, a7, &BufferUsed);
    v8 = BufferUsed;
  }
  return WmiCompleteRequest(DeviceObject, Irp, ParentNodeInfo, v8, 0);
}
