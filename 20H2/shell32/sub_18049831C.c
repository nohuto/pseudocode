/*
 * XREFs of sub_18049831C @ 0x18049831C
 * Callers:
 *     sub_18049820C @ 0x18049820C (sub_18049820C.c)
 *     sub_18049831C @ 0x18049831C (sub_18049831C.c)
 * Callees:
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_18049831C @ 0x18049831C (sub_18049831C.c)
 *     sub_180498404 @ 0x180498404 (sub_180498404.c)
 *     sub_180498874 @ 0x180498874 (sub_180498874.c)
 */

void *__fastcall sub_18049831C(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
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
      v11 = 544 * a3;
      result = (void *)sub_180498874(a1, 544 * a3 + *(_QWORD *)a1, 544 * a3 + *(_QWORD *)a1 + 544);
      if ( (int)result > 0 )
      {
        memmove(*(void **)(a1 + 16), v12, 0x220uLL);
        memmove((void *)(v11 + *(_QWORD *)a1), (const void *)(v11 + *(_QWORD *)a1 + 544), 0x220uLL);
        return memmove((void *)(v11 + *(_QWORD *)a1 + 544LL), *(const void **)(a1 + 16), 0x220uLL);
      }
    }
    else
    {
      v9 = a4 >> 1;
      sub_18049831C(a1, a2, a3, a4 >> 1);
      sub_18049831C(a1, a2, v9 + a3, a4 - v9);
      return (void *)sub_180498404(a1, v10, a3, a4);
    }
  }
  return result;
}
