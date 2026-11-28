/*
 * XREFs of sub_1802FE020 @ 0x1802FE020
 * Callers:
 *     sub_1802FDA08 @ 0x1802FDA08 (sub_1802FDA08.c)
 *     sub_1802FDBCC @ 0x1802FDBCC (sub_1802FDBCC.c)
 * Callees:
 *     sub_1802FE054 @ 0x1802FE054 (sub_1802FE054.c)
 */

__int64 __fastcall sub_1802FE020(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 result; // rax

  sub_1802FE054(a1, a2);
  *(_DWORD *)(v2 + 104) = v3;
  *(_QWORD *)(v2 + 16) = off_1805B9EE8;
  result = v2;
  *(_QWORD *)v2 = off_1805B9F68;
  return result;
}
