/*
 * XREFs of sub_1804312BC @ 0x1804312BC
 * Callers:
 *     sub_18042B7C0 @ 0x18042B7C0 (sub_18042B7C0.c)
 *     sub_18042C570 @ 0x18042C570 (sub_18042C570.c)
 *     sub_18042E6B0 @ 0x18042E6B0 (sub_18042E6B0.c)
 *     sub_18042E790 @ 0x18042E790 (sub_18042E790.c)
 * Callees:
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 */

__int64 __fastcall sub_1804312BC(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a2 && *(_QWORD *)a2 )
  {
    if ( *(_DWORD *)(a2 + 8) == -1 )
      return sub_1800AB258(a1, *(_QWORD *)a2);
    else
      return *(unsigned int *)(a2 + 8);
  }
  return result;
}
