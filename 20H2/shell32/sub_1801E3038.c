/*
 * XREFs of sub_1801E3038 @ 0x1801E3038
 * Callers:
 *     sub_1801E3AAC @ 0x1801E3AAC (sub_1801E3AAC.c)
 * Callees:
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1801BC468 @ 0x1801BC468 (sub_1801BC468.c)
 */

_QWORD *__fastcall sub_1801E3038(_QWORD *a1, char *a2)
{
  __int64 v4; // rcx
  char *v5; // rax
  size_t v6; // r14
  HANDLE ProcessHeap; // rax
  char *v8; // rax
  char *v9; // rsi
  _QWORD *result; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    sub_1801B9FAC((int)retaddr, 3244, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v4 = 0x7FFFFFFFLL;
  v5 = a2;
  do
  {
    if ( !*(_WORD *)v5 )
      break;
    v5 += 2;
    --v4;
  }
  while ( v4 );
  v6 = 2 * ((v5 - a2) >> 1);
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, v6 + 2);
  v9 = v8;
  if ( v8 )
  {
    sub_1801BC468(v8, v6 + 2, a2, v6);
    *(_WORD *)&v9[v6] = 0;
  }
  result = a1;
  *a1 = v9;
  return result;
}
