/*
 * XREFs of sub_1C0008620 @ 0x1C0008620
 * Callers:
 *     sub_1C0023880 @ 0x1C0023880 (sub_1C0023880.c)
 *     sub_1C0029868 @ 0x1C0029868 (sub_1C0029868.c)
 * Callees:
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 */

NTSTATUS __fastcall sub_1C0008620(__int64 a1, __int64 a2)
{
  PIRP v4; // rax
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  sub_1C000D000(a2, 0LL, 32LL);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v4 = IoBuildDeviceIoControlRequest(
         0x22043Fu,
         *(PDEVICE_OBJECT *)(a1 + 40),
         0LL,
         0,
         0LL,
         0,
         1u,
         &Event,
         &IoStatusBlock);
  if ( !v4 )
    return -1073741670;
  *(_QWORD *)(*((_QWORD *)v4 + 23) - 64LL) = a2;
  result = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v4);
  if ( result == 259 )
  {
    sub_1C0020040(&Event);
    return IoStatusBlock.Status;
  }
  return result;
}
