/*
 * XREFs of sub_1802145D0 @ 0x1802145D0
 * Callers:
 *     sub_180214424 @ 0x180214424 (sub_180214424.c)
 *     sub_1802144F0 @ 0x1802144F0 (sub_1802144F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802145D0(_BYTE *a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r11
  _BYTE *v6; // r10
  __int64 v8; // r9
  char v9; // cl
  _BYTE *v10; // rcx
  __int64 result; // rax
  __int64 v12; // rcx

  v5 = 0LL;
  v6 = a1;
  if ( a2 )
  {
    v8 = a4 - (_QWORD)a1;
    do
    {
      if ( !a5 )
        break;
      v9 = v6[v8];
      if ( !v9 )
        break;
      *v6 = v9;
      --a5;
      ++v6;
      ++v5;
      --a2;
    }
    while ( a2 );
  }
  v10 = v6 - 1;
  result = a2 == 0 ? 0x8007007A : 0;
  if ( a2 )
    v10 = v6;
  *v10 = 0;
  if ( a3 )
  {
    v12 = v5 - 1;
    if ( a2 )
      v12 = v5;
    *a3 = v12;
  }
  return result;
}
