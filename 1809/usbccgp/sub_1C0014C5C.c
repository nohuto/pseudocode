/*
 * XREFs of sub_1C0014C5C @ 0x1C0014C5C
 * Callers:
 *     sub_1C00062D0 @ 0x1C00062D0 (sub_1C00062D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0014C5C(PDEVICE_OBJECT DeviceObject, PDEVICE_OBJECT a2, __int64 a3, __int64 a4)
{
  PIRP Irp; // rax
  PIRP v9; // rdi
  unsigned __int32 v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  struct _KEVENT Context; // [rsp+40h] [rbp-28h] BYREF

  KeInitializeEvent(&Context, NotificationEvent, 0);
  Irp = IoAllocateIrp(*((_BYTE *)a2 + 76), 0);
  v9 = Irp;
  if ( Irp )
  {
    *((_QWORD *)Irp + 3) = a3;
    v11 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v11 - 64) = a4;
    *(_BYTE *)(v11 - 72) = 15;
    *(_DWORD *)(v11 - 48) = 4788299;
    if ( IoSetCompletionRoutineEx(DeviceObject, v9, (PIO_COMPLETION_ROUTINE)sub_1C000B1F0, &Context, 1u, 1u, 1u) < 0 )
    {
      v12 = *((_QWORD *)v9 + 23);
      *(_QWORD *)(v12 - 16) = sub_1C000B1F0;
      *(_QWORD *)(v12 - 8) = &Context;
      *(_BYTE *)(v12 - 69) = -32;
    }
    v10 = IofCallDriver(a2, v9);
    if ( v10 == 259 )
    {
      KeWaitForSingleObject(&Context, Executive, 0, 0, 0LL);
      v10 = *((_DWORD *)v9 + 12);
    }
    IoFreeIrp(v9);
  }
  else
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "Failed to allocate Irp for Target Device Object 0x%p\n", a2);
    return (unsigned __int32)-1073741670;
  }
  return v10;
}
