/*
 * XREFs of sub_18000BC80 @ 0x18000BC80
 * Callers:
 *     sub_18000BB64 @ 0x18000BB64 (sub_18000BB64.c)
 *     sub_180017568 @ 0x180017568 (sub_180017568.c)
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_180127148 @ 0x180127148 (sub_180127148.c)
 * Callees:
 *     sub_18001C2E4 @ 0x18001C2E4 (sub_18001C2E4.c)
 *     sub_1802848AC @ 0x1802848AC (sub_1802848AC.c)
 */

bool __fastcall sub_18000BC80(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  sub_18001C2E4(&unk_1806DB588, a2, 0LL);
  return (unsigned __int8)sub_1802848AC() != 0;
}
