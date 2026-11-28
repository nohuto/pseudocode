/*
 * XREFs of sub_1400500C4 @ 0x1400500C4
 * Callers:
 *     sub_1400523A8 @ 0x1400523A8 (sub_1400523A8.c)
 *     sub_140060DE8 @ 0x140060DE8 (sub_140060DE8.c)
 * Callees:
 *     sub_1400522AC @ 0x1400522AC (sub_1400522AC.c)
 */

char *__fastcall sub_1400500C4(char *Destination, __int64 a2, char *a3, _QWORD *a4)
{
  char *v4; // r10
  unsigned __int64 v7; // rax
  const void *v8; // r10
  __int64 v9; // rdx
  rsize_t v10; // rdx
  rsize_t v11; // rbx
  rsize_t v12; // rsi
  char *v13; // rax
  char v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = &v15;
  v15 = 0;
  if ( a3 )
    v4 = a3;
  v7 = sub_1400522AC(v4);
  v10 = v9 - (_QWORD)Destination;
  v11 = v7;
  v12 = v7;
  if ( v7 >= v10 )
    v11 = v10;
  memcpy_s(Destination, v10, v8, v11);
  if ( a4 )
  {
    v13 = Destination;
    if ( v11 <= 1 )
      v13 = 0LL;
    *a4 = v13;
  }
  if ( v11 < v12 && v11 )
    Destination[v11 - 1] = 0;
  return &Destination[v11];
}
