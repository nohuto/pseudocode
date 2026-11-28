/*
 * XREFs of sub_1C001AB04 @ 0x1C001AB04
 * Callers:
 *     sub_1C003FE7C @ 0x1C003FE7C (sub_1C003FE7C.c)
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C001AB04(__int64 a1)
{
  return !dword_1C0034840
      || dword_1C0034840 == 2 && (!*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 728) & 0x80000LL) != 0);
}
