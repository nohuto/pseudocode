/*
 * XREFs of sub_14007A868 @ 0x14007A868
 * Callers:
 *     sub_14007A8A0 @ 0x14007A8A0 (sub_14007A8A0.c)
 * Callees:
 *     sub_1400378D4 @ 0x1400378D4 (sub_1400378D4.c)
 */

void __fastcall sub_14007A868(exception *a1)
{
  sub_1400378D4((__int64)a1 + 184);
  sub_1400378D4((__int64)a1 + 168);
  exception::~exception(a1);
}
