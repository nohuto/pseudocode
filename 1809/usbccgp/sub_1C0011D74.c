/*
 * XREFs of sub_1C0011D74 @ 0x1C0011D74
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

__int64 __fastcall sub_1C0011D74(__int64 a1)
{
  _IRP *v2; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  v2 = IoBuildDeviceIoControlRequest(
         0x220007u,
         *(PDEVICE_OBJECT *)(a1 + 40),
         0LL,
         0,
         0LL,
         0,
         1u,
         &Event,
         &IoStatusBlock);
  if ( !v2 )
    return 3221225626LL;
  if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2) == 259 )
    sub_1C0020040(&Event);
  return (unsigned int)IoStatusBlock.Status;
}
