/*
 * XREFs of sub_18033189C @ 0x18033189C
 * Callers:
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 */

int *__fastcall sub_18033189C(__int64 a1, _WORD *a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  _WORD *v4; // rdi
  int *result; // rax
  int v7; // ebx
  int v8; // ebp
  __int64 v9; // rax
  _WORD *v10; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  v4 = a2;
  v11 = a3;
  v10 = a2;
  result = *(int **)(a1 + 16);
  if ( result )
    v7 = *result;
  else
    v7 = 0;
  v8 = 0;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v9 = sub_1800A0920(*(_QWORD *)(a1 + 16), v8);
      result = (int *)sub_180103AB4(v4, v3, *(const WCHAR **)(v9 + 8), &v10, &v11, 0);
      if ( ++v8 >= v7 )
        break;
      v4 = v10;
      v3 = v11;
    }
  }
  return result;
}
