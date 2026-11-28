/*
 * XREFs of sub_1C00059E0 @ 0x1C00059E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005A10 @ 0x1C0005A10 (sub_1C0005A10.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 */

void __fastcall sub_1C00059E0(PDEVICE_OBJECT DeviceObject, UCHAR MinorFunction, __int64 PowerState, char *Context)
{
  sub_1C0005A10(Context, 0LL, PowerState);
  sub_1C000AF70(Context + 632);
}
