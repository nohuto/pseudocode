/*
 * XREFs of sub_1C0023FC0 @ 0x1C0023FC0
 * Callers:
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C0007E60 @ 0x1C0007E60 (sub_1C0007E60.c)
 *     sub_1C000C554 @ 0x1C000C554 (sub_1C000C554.c)
 *     sub_1C000FB40 @ 0x1C000FB40 (sub_1C000FB40.c)
 *     sub_1C0013FDC @ 0x1C0013FDC (sub_1C0013FDC.c)
 * Callees:
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

__int64 __fastcall sub_1C0023FC0(__int64 a1, unsigned int *a2, char a3)
{
  _DEVICE_OBJECT *v3; // rbx
  _DEVICE_OBJECT *v5; // rdi
  NTSTATUS v7; // ebx
  int v8; // edx
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 32);
  v5 = *(_DEVICE_OBJECT **)(a1 + 40);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  sub_1C0005BE0(qword_1C001A1B8, v3, (_IRP *)a2, (IO_COMPLETION_ROUTINE *)sub_1C000B1F0, &Event);
  v7 = IofCallDriver(v5, (PIRP)a2);
  if ( v7 == 259 )
  {
    if ( !a3 )
    {
      sub_1C0020040(&Event, "event (waiting for sent irp to complete)", qword_1C001A1B8);
      return a2[12];
    }
    Timeout.QuadPart = -50000000LL;
    v7 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v7 == 258 )
    {
      LOBYTE(v8) = 2;
      sub_1C00066F0(qword_1C001A1B8, v8, 8, 10, (__int64)&unk_1C00154C8, 5000);
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp((PIRP)a2) )
      {
        v7 = -1073741823;
        a2[12] = -1073741823;
      }
      sub_1C0020040(&Event, "event (waiting for canceled irp to complete)", qword_1C001A1B8);
    }
  }
  if ( v7 >= 0 )
    return a2[12];
  return (unsigned int)v7;
}
