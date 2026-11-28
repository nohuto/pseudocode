/*
 * XREFs of sub_1802EBBCC @ 0x1802EBBCC
 * Callers:
 *     sub_1802EA804 @ 0x1802EA804 (sub_1802EA804.c)
 * Callees:
 *     sub_180298C64 @ 0x180298C64 (sub_180298C64.c)
 *     sub_1802EC190 @ 0x1802EC190 (sub_1802EC190.c)
 */

__int64 __fastcall sub_1802EBBCC(__int64 a1, int a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+28h] [rbp-20h]

  result = sub_1802EC190(a1, 7LL, 9LL, a5);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 24) = a6;
    v9 = *(_DWORD *)(a1 + 32);
    v10 = (unsigned int)(v9 >> 31);
    *(_DWORD *)(a1 + 52) = a2;
    LODWORD(v10) = v9 % 2;
    return sub_180298C64(a2, v10, a1 + 16, v9 / 2, v11, v12, (__int64 **)(a1 + 16));
  }
  return result;
}
