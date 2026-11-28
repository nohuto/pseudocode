/*
 * XREFs of sub_1C0005B60 @ 0x1C0005B60
 * Callers:
 *     sub_1C0005B40 @ 0x1C0005B40 (sub_1C0005B40.c)
 *     sub_1C001CA10 @ 0x1C001CA10 (sub_1C001CA10.c)
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

NTSTATUS __fastcall sub_1C0005B60(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 50, (__int64)&unk_1C001E168);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[444],
             (PREQUEST_POWER_COMPLETE)sub_1C00059E0,
             Context,
             0LL);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      return sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 51, (__int64)&unk_1C001E168);
  }
  return result;
}
