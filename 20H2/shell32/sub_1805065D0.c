/*
 * XREFs of sub_1805065D0 @ 0x1805065D0
 * Callers:
 *     sub_1805064F0 @ 0x1805064F0 (sub_1805064F0.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1805069BC @ 0x1805069BC (sub_1805069BC.c)
 */

__int64 __fastcall sub_1805065D0(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v5; // rdi
  char *v6; // r15
  size_t v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  char *v10; // rsi
  __int64 v11; // r9
  char v12; // di
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r9
  __int64 v17; // r10
  const void *v18; // r11
  __int64 result; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // [rsp+68h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 24 * a3);
  v21 = a4 >> 1;
  v7 = 24 * (a4 >> 1);
  memcpy(*(void **)(a1 + 16), v6, v7);
  v9 = v5;
  v10 = &v6[v7];
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  do
  {
    v15 = v11 + 1;
    if ( (int)sub_1805069BC(v8, v14 + *(_QWORD *)(a1 + 16), v10) <= 0 )
    {
      v20 = v13;
      v14 += 24LL;
      ++v13;
      memmove(&v6[24 * v16], (const void *)(v17 + 24 * v20), 0x18uLL);
      result = 1LL;
      if ( v13 == v21 )
        v12 = 1;
    }
    else
    {
      ++v9;
      v10 += 24;
      memmove(&v6[24 * v16], v18, 0x18uLL);
      result = a4;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy(&v6[24 * v15], (const void *)(v14 + *(_QWORD *)(a1 + 16)), 24 * (a4 - v15));
        v12 = 1;
      }
    }
    v11 = v15;
  }
  while ( !v12 );
  return result;
}
