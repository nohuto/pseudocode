/*
 * XREFs of sub_18038B5C0 @ 0x18038B5C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18038BF20 @ 0x18038BF20 (sub_18038BF20.c)
 */

__int64 __fastcall sub_18038B5C0(int a1, int a2, _QWORD *a3, int a4)
{
  unsigned int v8; // edi
  _DWORD *v9; // rbx

  *a3 = 0LL;
  v8 = -2147024882;
  v9 = sub_180040F50(0x28uLL);
  if ( v9 )
  {
    v9[2] = 1;
    *(_QWORD *)v9 = &off_1805BEC90;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    sub_18038BF20((_DWORD)v9, a1 - 8, a2, 0, a4);
    v8 = 0;
    *a3 = v9;
  }
  return v8;
}
