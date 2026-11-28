/*
 * XREFs of sub_1C001E9BC @ 0x1C001E9BC
 * Callers:
 *     sub_1C001EBB0 @ 0x1C001EBB0 (sub_1C001EBB0.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C001ED58 @ 0x1C001ED58 (sub_1C001ED58.c)
 */

__int64 __fastcall sub_1C001E9BC(_DWORD *a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(unsigned __int8 *)(*(_QWORD *)a1 + 1088LL) << 8;
  a1[7] = v4;
  v5 = *(_QWORD *)a1;
  v7 = v4;
  sub_1C000A2E0(v5, (unsigned __int8 *)&v7, *(unsigned __int8 *)(v5 + 61) + 12, 4u);
  return sub_1C001ED58(a1, 0LL, a2);
}
