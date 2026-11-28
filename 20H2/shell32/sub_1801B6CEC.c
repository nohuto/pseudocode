/*
 * XREFs of sub_1801B6CEC @ 0x1801B6CEC
 * Callers:
 *     SheChangeDirExW @ 0x1801B63D0 (SheChangeDirExW.c)
 *     sub_1801B74A8 @ 0x1801B74A8 (sub_1801B74A8.c)
 * Callees:
 *     sub_1801B6D80 @ 0x1801B6D80 (sub_1801B6D80.c)
 */

__int64 __fastcall sub_1801B6CEC(_WORD *a1, __int64 a2, int a3)
{
  signed int v3; // r9d
  __int64 v5; // rcx
  _WORD *i; // rax
  int v7; // eax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
    goto LABEL_9;
  v5 = a2;
  for ( i = a1; v5; --v5 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v3 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = a2 - v5;
  else
LABEL_9:
    v7 = 0;
  if ( v3 >= 0 )
    return (unsigned int)sub_1801B6D80((int)a1 + 2 * v7, (int)a2 - v7, a3, a3, 2147483646LL);
  return (unsigned int)v3;
}
