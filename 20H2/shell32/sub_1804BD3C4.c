/*
 * XREFs of sub_1804BD3C4 @ 0x1804BD3C4
 * Callers:
 *     sub_1804BD2FC @ 0x1804BD2FC (sub_1804BD2FC.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1804BD8C8 @ 0x1804BD8C8 (sub_1804BD8C8.c)
 */

_QWORD *__fastcall sub_1804BD3C4(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  size_t v6; // rbx
  char *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rsi
  char *v10; // r12
  __int64 v11; // rbp
  char *v12; // r13
  char v13; // di
  _QWORD *result; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // [rsp+60h] [rbp+8h]
  char *v17; // [rsp+68h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v7 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy(*(void **)(a1 + 16), v7, v6);
  v9 = 0LL;
  v10 = &v7[v6];
  v11 = 0LL;
  v12 = (char *)v4;
  v13 = 0;
  do
  {
    v17 = v10;
    if ( (int)sub_1804BD8C8(v8, *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v9), *(_QWORD *)v10) <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v15 = v9++;
      v8 = result[v15];
      *(_QWORD *)&v7[8 * v11] = v8;
      if ( v9 == v16 )
        v13 = 1;
    }
    else
    {
      ++v12;
      v10 += 8;
      *(_QWORD *)&v7[8 * v11] = *(_QWORD *)v17;
      result = (_QWORD *)a4;
      if ( v12 == (char *)a4 )
      {
        result = memcpy(&v7[8 * v11 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v9), 8 * (a4 - (v11 + 1)));
        v13 = 1;
      }
    }
    ++v11;
  }
  while ( !v13 );
  return result;
}
