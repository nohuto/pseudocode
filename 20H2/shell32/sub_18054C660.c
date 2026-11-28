/*
 * XREFs of sub_18054C660 @ 0x18054C660
 * Callers:
 *     sub_18013A6C0 @ 0x18013A6C0 (sub_18013A6C0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18054C660(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a1 + 240) != a2 && *(_QWORD *)(a1 + 232) != a2 && a2 != 0xFFFF;
}
