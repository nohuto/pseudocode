/*
 * XREFs of sub_1C0021070 @ 0x1C0021070
 * Callers:
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 *     sub_1C0020F8C @ 0x1C0020F8C (sub_1C0020F8C.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0028218 @ 0x1C0028218 (sub_1C0028218.c)
 *     sub_1C0028390 @ 0x1C0028390 (sub_1C0028390.c)
 *     sub_1C0028DCC @ 0x1C0028DCC (sub_1C0028DCC.c)
 *     sub_1C00290B8 @ 0x1C00290B8 (sub_1C00290B8.c)
 * Callees:
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

__int64 __fastcall sub_1C0021070(PDEVICE_OBJECT DeviceObject, PIRP Irp, char a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v8; // edi
  int v10; // edx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-20h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  sub_1C0005BE0(qword_1C001A1B8, a4, Irp, (IO_COMPLETION_ROUTINE *)sub_1C000B1F0, &Event);
  v8 = IofCallDriver(DeviceObject, Irp);
  if ( v8 == 259 )
  {
    if ( !a3 )
    {
      sub_1C0020040(&Event, "event (waiting for sent irp to complete)", qword_1C001A1B8);
      return *((unsigned int *)Irp + 12);
    }
    Timeout.QuadPart = -50000000LL;
    v8 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v8 == 258 )
    {
      LOBYTE(v10) = 2;
      sub_1C00066F0(qword_1C001A1B8, v10, 8, 10, (__int64)&unk_1C00154C8, 5000);
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(Irp) )
      {
        v8 = -1073741823;
        *((_DWORD *)Irp + 12) = -1073741823;
      }
      sub_1C0020040(&Event, "event (waiting for canceled irp to complete)", qword_1C001A1B8);
    }
  }
  if ( v8 >= 0 )
    return *((unsigned int *)Irp + 12);
  return (unsigned int)v8;
}
