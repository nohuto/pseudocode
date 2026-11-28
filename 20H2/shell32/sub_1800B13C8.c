/*
 * XREFs of sub_1800B13C8 @ 0x1800B13C8
 * Callers:
 *     sub_1800B1378 @ 0x1800B1378 (sub_1800B1378.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 */

_BOOL8 __fastcall sub_1800B13C8(__int64 a1)
{
  int v2; // ebx
  _DWORD *v3; // rdx

  v2 = (sub_18004C818(*(_WORD **)(a1 + 8), 0LL) + 7) & 0xFFFFFFF8;
  return v2 + (unsigned int)sub_18004C818(*(_WORD **)(a1 + 16), v3) + 48 == *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
}
