/*
 * XREFs of sub_1800AAFD4 @ 0x1800AAFD4
 * Callers:
 *     sub_1800AAF50 @ 0x1800AAF50 (sub_1800AAF50.c)
 *     sub_18042B840 @ 0x18042B840 (sub_18042B840.c)
 *     sub_18042B9C0 @ 0x18042B9C0 (sub_18042B9C0.c)
 *     sub_18042C4A0 @ 0x18042C4A0 (sub_18042C4A0.c)
 *     sub_18042E790 @ 0x18042E790 (sub_18042E790.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 * Callees:
 *     sub_18042C1E0 @ 0x18042C1E0 (sub_18042C1E0.c)
 */

__int64 __fastcall sub_1800AAFD4(__int64 a1, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = -1;
  a3[1] = -1;
  if ( a2 != -1 )
  {
    if ( (*(_DWORD *)(a1 + 856) & 0x200) == 0 || (result = sub_18042C1E0(a1 + 16, a2, 0LL, a3 + 1), (int)result >= 0) )
      *a3 = a2;
  }
  return result;
}
