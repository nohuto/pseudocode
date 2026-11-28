/*
 * XREFs of sub_1C001A938 @ 0x1C001A938
 * Callers:
 *     sub_1C001CA50 @ 0x1C001CA50 (sub_1C001CA50.c)
 * Callees:
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000EAD0 @ 0x1C000EAD0 (sub_1C000EAD0.c)
 */

void __fastcall sub_1C001A938(PDEVICE_OBJECT *Context)
{
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C000C1A0((unsigned int)Context[75], 4, 9, 52, (__int64)&unk_1C001E168, (char)*Context);
  PoRequestPowerIrp(*Context, 2u, (POWER_STATE)1, (PREQUEST_POWER_COMPLETE)sub_1C001A840, Context, 0LL);
  sub_1C000EAD0((__int64)Context, 0);
}
