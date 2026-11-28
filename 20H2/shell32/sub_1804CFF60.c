/*
 * XREFs of sub_1804CFF60 @ 0x1804CFF60
 * Callers:
 *     sub_1804D1E90 @ 0x1804D1E90 (sub_1804D1E90.c)
 * Callees:
 *     sub_1804CEE90 @ 0x1804CEE90 (sub_1804CEE90.c)
 *     sub_1804D1C80 @ 0x1804D1C80 (sub_1804D1C80.c)
 */

__int64 __fastcall sub_1804CFF60(__int64 a1, int a2, __int64 *a3)
{
  __int64 v5; // rax
  BOOL v6; // ecx
  int v7; // edx

  if ( a2 != 1 )
    return 2147745899LL;
  if ( !a3 )
    return 2147500035LL;
  v5 = *a3;
  v6 = *a3 == *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)(a1 + 104) & 0x200) != 0 )
    return !v6 ? 0x80004005 : 0;
  v7 = 0;
  if ( v5 != *(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)(a1 + 64) = v5;
    v7 = 1;
  }
  if ( (*(_DWORD *)(a1 + 104) & 0x800) != 0 && !v6 )
  {
    v7 = 1;
    *(_QWORD *)(a1 + 56) = *a3;
  }
  if ( (*(_DWORD *)(a1 + 104) & 0x400) != 0 )
  {
    if ( v7 )
    {
      sub_1804D1C80(a1);
      sub_1804CEE90(a1);
    }
  }
  return 0LL;
}
