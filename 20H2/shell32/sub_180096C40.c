/*
 * XREFs of sub_180096C40 @ 0x180096C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800969AC @ 0x1800969AC (sub_1800969AC.c)
 *     sub_18010C9E8 @ 0x18010C9E8 (sub_18010C9E8.c)
 *     sub_18010D5CC @ 0x18010D5CC (sub_18010D5CC.c)
 */

void __fastcall sub_180096C40(_QWORD *a1, char a2)
{
  __int64 v3; // rcx

  if ( a2 )
  {
    sub_18010C9E8();
    sub_1800969AC(v3, a1[2], 0xFFFFFFFF);
    sub_18010D5CC(a1);
  }
  sub_180096CFC(a1);
}
