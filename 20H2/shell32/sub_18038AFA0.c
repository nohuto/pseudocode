/*
 * XREFs of sub_18038AFA0 @ 0x18038AFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18038BF20 @ 0x18038BF20 (sub_18038BF20.c)
 */

__int64 __fastcall sub_18038AFA0(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x28uLL);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &off_1805BEC90;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    sub_18038BF20((_DWORD)v5, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 12));
    v4 = 0;
    *a2 = v5;
  }
  return v4;
}
