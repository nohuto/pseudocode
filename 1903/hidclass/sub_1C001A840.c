/*
 * XREFs of sub_1C001A840 @ 0x1C001A840
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

void __fastcall sub_1C001A840(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  NTSTATUS Status; // edi
  int v7; // edx

  Status = IoStatus->Status;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 66, (__int64)&unk_1C001E168);
  sub_1C000AF70(Context + 632, 2002);
  if ( Status >= 0 )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return;
    LOBYTE(v7) = 4;
    sub_1C000A390(*((_QWORD *)Context + 75), v7, 9, 67, (__int64)&unk_1C001E168, *(_QWORD *)Context, Status);
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 68, (__int64)&unk_1C001E168);
  }
}
