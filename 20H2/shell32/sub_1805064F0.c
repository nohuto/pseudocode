/*
 * XREFs of sub_1805064F0 @ 0x1805064F0
 * Callers:
 *     sub_1805064F0 @ 0x1805064F0 (sub_1805064F0.c)
 *     sub_180506B70 @ 0x180506B70 (sub_180506B70.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1805064F0 @ 0x1805064F0 (sub_1805064F0.c)
 *     sub_1805065D0 @ 0x1805065D0 (sub_1805065D0.c)
 *     sub_1805069BC @ 0x1805069BC (sub_1805069BC.c)
 */

void *__fastcall sub_1805064F0(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  void *result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  const void *v12; // rdx

  result = (void *)(a4 - 1);
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      v11 = 3 * a3;
      result = (void *)sub_1805069BC(a1, *(_QWORD *)a1 + 24 * a3, *(_QWORD *)a1 + 24 * a3 + 24);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v12, 0x18uLL);
        memmove((void *)(*(_QWORD *)a1 + 8 * v11), (const void *)(*(_QWORD *)a1 + 8 * v11 + 24), 0x18uLL);
        return memmove((void *)(*(_QWORD *)a1 + 24LL + 8 * v11), *(const void **)(a1 + 16), 0x18uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      sub_1805064F0(a1, a2, a3, a4 >> 1);
      sub_1805064F0(a1, a2, v9 + a3, a4 - v9);
      return (void *)sub_1805065D0(a1, v10, a3, a4);
    }
  }
  return result;
}
