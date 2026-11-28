/*
 * XREFs of sub_18002B728 @ 0x18002B728
 * Callers:
 *     sub_18002B674 @ 0x18002B674 (sub_18002B674.c)
 *     DoEnvironmentSubstW @ 0x1801B25F0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801B2900 (ExtractAssociatedIconExW.c)
 *     sub_1801B2EB8 @ 0x1801B2EB8 (sub_1801B2EB8.c)
 *     sub_1801B32C8 @ 0x1801B32C8 (sub_1801B32C8.c)
 *     sub_1801B571C @ 0x1801B571C (sub_1801B571C.c)
 *     sub_1801B58D0 @ 0x1801B58D0 (sub_1801B58D0.c)
 *     sub_1801B5B60 @ 0x1801B5B60 (sub_1801B5B60.c)
 *     sub_1801B5F80 @ 0x1801B5F80 (sub_1801B5F80.c)
 *     SheChangeDirExW @ 0x1801B63D0 (SheChangeDirExW.c)
 *     sub_1801B6764 @ 0x1801B6764 (sub_1801B6764.c)
 *     sub_1801B6A94 @ 0x1801B6A94 (sub_1801B6A94.c)
 *     DragQueryFileAorW @ 0x1801B6E30 (DragQueryFileAorW.c)
 *     sub_1801B7354 @ 0x1801B7354 (sub_1801B7354.c)
 *     sub_1801B74A8 @ 0x1801B74A8 (sub_1801B74A8.c)
 *     sub_1801B7D04 @ 0x1801B7D04 (sub_1801B7D04.c)
 *     sub_1801B8AFC @ 0x1801B8AFC (sub_1801B8AFC.c)
 *     sub_1801B8F78 @ 0x1801B8F78 (sub_1801B8F78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18002B728(_WORD *a1, __int64 a2, __int64 a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  __int16 v6; // ax
  _WORD *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = *(_WORD *)((char *)a1 + v5);
        if ( !v6 )
          break;
        *a1++ = v6;
        --a2;
      }
      while ( a2 );
    }
    v7 = a1 - 1;
    if ( a2 )
      v7 = a1;
    v3 = a2 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
