/*
 * XREFs of sub_1C00023B0 @ 0x1C00023B0
 * Callers:
 *     sub_1C0009E20 @ 0x1C0009E20 (sub_1C0009E20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00023B0(PDEVICE_OBJECT DeviceObject, PDEVICE_OBJECT a2, __int64 a3, _WORD *a4)
{
  PIRP Irp; // rax
  PIRP v9; // rbx
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rax
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  Irp = IoAllocateIrp(*((_BYTE *)a2 + 76), 0);
  v9 = Irp;
  if ( Irp )
  {
    v12 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v12 - 48) = a4;
    *(_WORD *)(v12 - 72) = 2075;
    *(_QWORD *)(v12 - 40) = 0LL;
    *(_QWORD *)(v12 - 64) = a3;
    *(_WORD *)(v12 - 56) = *a4;
    *(_WORD *)(v12 - 54) = a4[1];
    if ( IoSetCompletionRoutineEx(DeviceObject, Irp, sub_1C000B1F0, &Event, 1u, 1u, 1u) < 0 )
    {
      v13 = *((_QWORD *)v9 + 23);
      *(_QWORD *)(v13 - 16) = sub_1C000B1F0;
      *(_QWORD *)(v13 - 8) = &Event;
      *(_BYTE *)(v13 - 69) = -32;
    }
    *((_DWORD *)v9 + 12) = -1073741637;
    v11 = IofCallDriver(a2, v9);
    if ( v11 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = *((_DWORD *)v9 + 12);
    }
    IoFreeIrp(v9);
    return v11;
  }
  else
  {
    if ( byte_1C001A220 )
      DbgPrintEx(0x4Du, 0, "Failed to allocate Query Interface Irp for Target Device Ojbect 0x%p\n", a2);
    return 3221225626LL;
  }
}
