/*
 * XREFs of sub_1C00163D0 @ 0x1C00163D0
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007B60 @ 0x1C0007B60 (sub_1C0007B60.c)
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 *     sub_1C0009900 @ 0x1C0009900 (sub_1C0009900.c)
 *     sub_1C000A470 @ 0x1C000A470 (sub_1C000A470.c)
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 *     sub_1C001C5E8 @ 0x1C001C5E8 (sub_1C001C5E8.c)
 * Callees:
 *     sub_1C0018918 @ 0x1C0018918 (sub_1C0018918.c)
 */

char __fastcall sub_1C00163D0(const char *a1, int a2, int a3, int a4)
{
  char result; // al

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C0018918((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
