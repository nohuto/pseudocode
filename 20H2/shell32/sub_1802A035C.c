/*
 * XREFs of sub_1802A035C @ 0x1802A035C
 * Callers:
 *     sub_18029D750 @ 0x18029D750 (sub_18029D750.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18029D4F4 @ 0x18029D4F4 (sub_18029D4F4.c)
 */

__int64 __fastcall sub_1802A035C(const WCHAR *a1, __int64 a2)
{
  int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = -2147483634;
  if ( !qword_1806DB5C0 && !hWnd )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    v2 = sub_180062A10((__int64)a1, a2, a1, v3, v5, (char **)&qword_1806DB5C0);
    if ( v2 >= 0 )
    {
      v2 = sub_18029D4F4(&hWnd);
      if ( v2 < 0 )
      {
        CoTaskMemFree(qword_1806DB5C0);
        qword_1806DB5C0 = 0LL;
      }
    }
  }
  return (unsigned int)v2;
}
