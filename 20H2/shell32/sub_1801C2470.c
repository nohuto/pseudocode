/*
 * XREFs of sub_1801C2470 @ 0x1801C2470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_1801C2190 @ 0x1801C2190 (sub_1801C2190.c)
 */

BOOL __fastcall sub_1801C2470(__int64 a1)
{
  BOOL result; // eax

  sub_1801C2190(a1);
  result = sub_1800C67B8((HWND *)(a1 + 120));
  *(_DWORD *)(a1 + 368) = 0;
  return result;
}
