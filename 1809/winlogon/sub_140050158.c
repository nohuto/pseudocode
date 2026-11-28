/*
 * XREFs of sub_140050158 @ 0x140050158
 * Callers:
 *     sub_1400523A8 @ 0x1400523A8 (sub_1400523A8.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 * Callees:
 *     sub_1400522D4 @ 0x1400522D4 (sub_1400522D4.c)
 */

char *__fastcall sub_140050158(char *Destination, __int64 a2, __int16 *a3, _QWORD *a4)
{
  __int16 *v5; // rcx
  unsigned __int64 v7; // rax
  const void *v8; // rcx
  __int64 v9; // r10
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  __int64 v13; // rsi
  char *v14; // rax
  __int16 v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = &v16;
  v16 = 0;
  if ( a3 )
    v5 = a3;
  v7 = sub_1400522D4(v5);
  v10 = (unsigned __int64)(v9 - (_QWORD)Destination) >> 1;
  v11 = v7 >> 1;
  v12 = v7 >> 1;
  if ( v7 >> 1 >= v10 )
    v12 = v10;
  v13 = 2 * v12;
  memcpy_s(Destination, 2 * v10, v8, 2 * v12);
  if ( a4 )
  {
    v14 = Destination;
    if ( v12 <= 1 )
      v14 = 0LL;
    *a4 = v14;
  }
  if ( v12 < v11 && v12 )
    *(_WORD *)&Destination[v13 - 2] = 0;
  return &Destination[v13];
}
