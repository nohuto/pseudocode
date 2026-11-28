/*
 * XREFs of sub_180055810 @ 0x180055810
 * Callers:
 *     sub_180014CB8 @ 0x180014CB8 (sub_180014CB8.c)
 *     SHGetPathFromIDListW @ 0x180052D60 (SHGetPathFromIDListW.c)
 *     sub_180055B10 @ 0x180055B10 (sub_180055B10.c)
 *     sub_1800FBB78 @ 0x1800FBB78 (sub_1800FBB78.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180055810(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // r9
  __int16 v8; // dx

  v4 = a2;
  v5 = 0;
  if ( !a2 )
    goto LABEL_6;
  v6 = 2147483646LL;
  v7 = a4 - (_QWORD)a1;
  while ( v6 )
  {
    v8 = *(_WORD *)((char *)a1 + v7);
    if ( !v8 )
      break;
    *a1 = v8;
    --v6;
    ++a1;
    if ( !--v4 )
      goto LABEL_6;
  }
  if ( !v4 )
  {
LABEL_6:
    --a1;
    v5 = -2147024774;
  }
  *a1 = 0;
  return v5;
}
