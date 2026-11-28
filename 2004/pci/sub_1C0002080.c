/*
 * XREFs of sub_1C0002080 @ 0x1C0002080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00020A4 @ 0x1C00020A4 (sub_1C00020A4.c)
 */

bool __fastcall sub_1C0002080(__int64 a1)
{
  bool result; // al
  bool *v2; // r8

  result = (unsigned __int8)sub_1C00020A4(*(_QWORD *)(a1 + 64)) == 0;
  *v2 = result;
  return result;
}
