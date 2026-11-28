/*
 * XREFs of sub_180286050 @ 0x180286050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18028679C @ 0x18028679C (sub_18028679C.c)
 */

__int64 __fastcall sub_180286050(__int64 a1)
{
  __int64 result; // rax

  result = sub_18028679C(a1 - 16);
  if ( (int)result >= 0 )
    return *(_QWORD *)(a1 + 16) == 0LL;
  return result;
}
