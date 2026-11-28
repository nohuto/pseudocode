/*
 * XREFs of sub_18035C6C0 @ 0x18035C6C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035C560 @ 0x18035C560 (sub_18035C560.c)
 *     sub_18035C5D0 @ 0x18035C5D0 (sub_18035C5D0.c)
 */

__int64 __fastcall sub_18035C6C0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x18uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = off_1805BE3F0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = sub_18035C560((__int64)v6, a2, a3);
    sub_18035C5D0(v6);
  }
  return v5;
}
