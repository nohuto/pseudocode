/*
 * XREFs of sub_180292600 @ 0x180292600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_180292600(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rax

  v4 = sub_1800A7B40(*(int **)(a1 + 144), a2);
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v4 + 8) + 40LL))(*(_QWORD *)(v4 + 8), a3);
}
