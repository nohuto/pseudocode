/*
 * XREFs of ResetDevice @ 0x1C0012F50
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 */

__int64 __fastcall ResetDevice(__int64 a1)
{
  _IRP *v2; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v2 = IoBuildDeviceIoControlRequest(
         0x220007u,
         *(PDEVICE_OBJECT *)(a1 + 40),
         0LL,
         0,
         0LL,
         0,
         1u,
         &Object,
         &IoStatusBlock);
  if ( !v2 )
    return 3221225626LL;
  if ( IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2) == 259 )
    WaitForSignal(&Object);
  return (unsigned int)IoStatusBlock.Status;
}
