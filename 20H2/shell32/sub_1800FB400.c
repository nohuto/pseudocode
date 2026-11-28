/*
 * XREFs of sub_1800FB400 @ 0x1800FB400
 * Callers:
 *     sub_1800FAE50 @ 0x1800FAE50 (sub_1800FAE50.c)
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 *     sub_1800FB39C @ 0x1800FB39C (sub_1800FB39C.c)
 *     sub_18039C958 @ 0x18039C958 (sub_18039C958.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800FCE0C @ 0x1800FCE0C (sub_1800FCE0C.c)
 */

void __fastcall sub_1800FB400(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax
  int v5; // ebx
  int v6; // ebx
  __int64 v7; // rdi
  _QWORD *v8; // r14

  if ( a2 )
  {
    v2 = *(_DWORD **)(a1 + 832);
    v5 = v2 ? *v2 : 0;
    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = v6;
      do
      {
        v8 = (_QWORD *)sub_1800A7B40(*(int **)(a1 + 832), v7);
        if ( v8[130] == a2 )
        {
          sub_1800A6310(*(_QWORD *)(a1 + 832), v6);
          sub_1800FCE0C(v8);
        }
        --v7;
        --v6;
      }
      while ( v6 >= 0 );
    }
  }
}
