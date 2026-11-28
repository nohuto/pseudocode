/*
 * XREFs of sub_1C00655D0 @ 0x1C00655D0
 * Callers:
 *     sub_1C0065678 @ 0x1C0065678 (sub_1C0065678.c)
 * Callees:
 *     sub_1C001F130 @ 0x1C001F130 (sub_1C001F130.c)
 *     sub_1C002666C @ 0x1C002666C (sub_1C002666C.c)
 */

__int64 __fastcall sub_1C00655D0(_DWORD **a1)
{
  int v2; // eax
  _QWORD **v3; // r8
  _QWORD *i; // rbx
  int v5; // edi
  __int64 v6; // rax
  unsigned int v7; // edi
  unsigned int v8; // r8d
  unsigned int v9; // ecx
  __int64 result; // rax

  v2 = sub_1C001F130(a1[1]);
  i = *v3;
  v5 = v2;
LABEL_2:
  v6 = i[119];
  v7 = v5 - 1;
  v8 = 1;
  if ( v6 )
  {
    v9 = *(_DWORD *)(v6 + 72);
    if ( v7 <= v9 )
      return 0LL;
    v8 = *(_DWORD *)(v6 + 80);
    v7 -= v9;
    if ( !v8 )
      v8 = 1;
  }
  result = v7 / v8;
  v5 = v7 / v8;
  if ( i == (_QWORD *)*a1 )
    return result;
  for ( i = (_QWORD *)i[15]; i; i = (_QWORD *)i[14] )
  {
    if ( sub_1C002666C((__int64)i, (*a1)[73], 0) )
      goto LABEL_2;
  }
  return 0LL;
}
