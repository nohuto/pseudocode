/*
 * XREFs of sub_1801DD100 @ 0x1801DD100
 * Callers:
 *     sub_18011E840 @ 0x18011E840 (sub_18011E840.c)
 *     sub_18011EA46 @ 0x18011EA46 (sub_18011EA46.c)
 *     sub_1801DD1B0 @ 0x1801DD1B0 (sub_1801DD1B0.c)
 *     sub_1801DD3DD @ 0x1801DD3DD (sub_1801DD3DD.c)
 *     sub_180227A54 @ 0x180227A54 (sub_180227A54.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801DD100(HSTRING *a1)
{
  HRESULT result; // eax

  WindowsDeleteString(a1[1]);
  a1[1] = 0LL;
  result = WindowsDeleteString(*a1);
  *a1 = 0LL;
  return result;
}
