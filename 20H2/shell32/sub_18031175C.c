/*
 * XREFs of sub_18031175C @ 0x18031175C
 * Callers:
 *     sub_180310554 @ 0x180310554 (sub_180310554.c)
 * Callees:
 *     sub_180471080 @ 0x180471080 (sub_180471080.c)
 *     sub_180471128 @ 0x180471128 (sub_180471128.c)
 */

__int64 __fastcall sub_18031175C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  result = sub_180471128(a1, a2, a3, a1 + 2088);
  if ( (int)result >= 0 )
  {
    result = sub_180471128(v6, v5, v7, a1 + 2096);
    if ( (int)result >= 0 )
    {
      result = sub_180471080(v9, v8, v10, v11);
      if ( (int)result >= 0 )
        return sub_180471128(v13, v12, v14, a1 + 2120);
    }
  }
  return result;
}
