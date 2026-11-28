/*
 * XREFs of sub_180103190 @ 0x180103190
 * Callers:
 *     sub_18000B6D0 @ 0x18000B6D0 (sub_18000B6D0.c)
 *     sub_1800876C4 @ 0x1800876C4 (sub_1800876C4.c)
 * Callees:
 *     sub_1801031C8 @ 0x1801031C8 (sub_1801031C8.c)
 */

_BOOL8 __fastcall sub_180103190(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(unsigned int *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = v1 + 1;
  return (unsigned int)sub_1801031C8(*(_QWORD *)a1, v1, a1 + 12, 260LL) != -1;
}
