/*
 * XREFs of sub_1801BC6AC @ 0x1801BC6AC
 * Callers:
 *     sub_1801BD49C @ 0x1801BD49C (sub_1801BD49C.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1801BCD2C @ 0x1801BCD2C (sub_1801BCD2C.c)
 */

__int64 __fastcall sub_1801BC6AC(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  sub_1801BCD2C();
  result = sub_180062A10(v5, v4, 0LL, a2, v7, (char **)(a1 + 8));
  if ( (int)result >= 0 )
    *(_DWORD *)a1 = a2;
  return result;
}
