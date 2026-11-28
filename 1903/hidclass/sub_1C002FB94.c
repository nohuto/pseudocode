/*
 * XREFs of sub_1C002FB94 @ 0x1C002FB94
 * Callers:
 *     sub_1C002F15C @ 0x1C002F15C (sub_1C002F15C.c)
 * Callees:
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C001592C @ 0x1C001592C (sub_1C001592C.c)
 */

__int64 __fastcall sub_1C002FB94(_DEVICE_OBJECT *DeviceObject, __m128 *a2)
{
  PIRP Irp; // rax
  PIRP v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // ebx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  Irp = IoAllocateIrp(*((_BYTE *)DeviceObject + 76), 0);
  v5 = Irp;
  if ( Irp )
  {
    v6 = *((_QWORD *)Irp + 23);
    memset(&Event, 0, sizeof(Event));
    *(_WORD *)(v6 - 72) = 2331;
    *((_DWORD *)Irp + 12) = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v7 = *((_QWORD *)v5 + 23);
    *(_QWORD *)(v7 - 16) = sub_1C000FAA0;
    *(_QWORD *)(v7 - 8) = &Event;
    *(_BYTE *)(v7 - 69) = -32;
    sub_1C00104C0(a2, 0, 0x40uLL);
    a2->m128_i32[0] = 65600;
    a2->m128_i32[2] = -1;
    a2->m128_i32[3] = -1;
    *(_QWORD *)(v6 - 64) = a2;
    if ( IofCallDriver(DeviceObject, v5) == 259 )
      KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
    v8 = *((_DWORD *)v5 + 12);
    IoFreeIrp(v5);
  }
  else
  {
    sub_1C001592C();
    return (unsigned int)-1073741670;
  }
  return v8;
}
