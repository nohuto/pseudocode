/*
 * XREFs of CompletionFunction @ 0x1C0005520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0012610 @ 0x1C0012610 (sub_1C0012610.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0030F90 @ 0x1C0030F90 (sub_1C0030F90.c)
 */

void __fastcall CompletionFunction(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rax

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 59, (__int64)&unk_1C001E168);
  v7 = DeviceObject[8];
  v8 = *(_DWORD *)(Context[23] + 24LL);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  PoStartNextPowerIrp((PIRP)Context);
  IofCompleteRequest((PIRP)Context, 0);
  if ( v8 == 1 && !*(_BYTE *)(v7 + 288) )
  {
    v9 = *(_QWORD *)(v7 + 96);
    if ( *(int *)(v9 + 304) > 1
      && *(int *)(v9 + 300) > 1
      && !_InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 128), 0LL, 0LL)
      && (unsigned __int8)sub_1C0012610(v7 + 32) )
    {
      sub_1C0030F90((PVOID)(v7 + 32));
    }
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 60, (__int64)&unk_1C001E168);
  }
}
