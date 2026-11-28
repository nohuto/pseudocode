/*
 * XREFs of sub_1801D148C @ 0x1801D148C
 * Callers:
 *     sub_1801C9E60 @ 0x1801C9E60 (sub_1801C9E60.c)
 *     sub_1801D93C0 @ 0x1801D93C0 (sub_1801D93C0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800D6FC0 @ 0x1800D6FC0 (sub_1800D6FC0.c)
 */

void __fastcall sub_1801D148C(LPVOID lpMem)
{
  sub_1800D6FC0(*(volatile signed __int32 **)lpMem);
  sub_18001DEC0((__int64 *)lpMem + 1);
  sub_180111ECC(lpMem);
}
