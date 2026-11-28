/*
 * XREFs of sub_1C0005D30 @ 0x1C0005D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005A10 @ 0x1C0005A10 (sub_1C0005A10.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 */

void __fastcall sub_1C0005D30(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  if ( *(_BYTE *)(Context[1] + 297LL) == 1 )
    sub_1C0005A10(Context, 0LL);
  sub_1C000AF70(Context + 79);
}
