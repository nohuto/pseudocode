/*
 * XREFs of sub_1801B6D80 @ 0x1801B6D80
 * Callers:
 *     SheChangeDirExW @ 0x1801B63D0 (SheChangeDirExW.c)
 *     sub_1801B6CEC @ 0x1801B6CEC (sub_1801B6CEC.c)
 *     sub_1802AE938 @ 0x1802AE938 (sub_1802AE938.c)
 *     sub_1802AE998 @ 0x1802AE998 (sub_1802AE998.c)
 *     sub_180557CE4 @ 0x180557CE4 (sub_180557CE4.c)
 *     sub_180557D64 @ 0x180557D64 (sub_180557D64.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B6D80(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _WORD *v5; // r8
  __int64 v7; // r9
  __int16 v8; // cx
  _WORD *v9; // rcx
  __int64 result; // rax

  v5 = a1;
  if ( a2 )
  {
    v7 = a4 - (_QWORD)a1;
    do
    {
      if ( !a5 )
        break;
      v8 = *(_WORD *)((char *)v5 + v7);
      if ( !v8 )
        break;
      *v5 = v8;
      --a5;
      ++v5;
      --a2;
    }
    while ( a2 );
  }
  v9 = v5 - 1;
  result = a2 == 0 ? 0x8007007A : 0;
  if ( a2 )
    v9 = v5;
  *v9 = 0;
  return result;
}
