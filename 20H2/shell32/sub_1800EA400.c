/*
 * XREFs of sub_1800EA400 @ 0x1800EA400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800EA2F8 @ 0x1800EA2F8 (sub_1800EA2F8.c)
 *     sub_1800EA8B0 @ 0x1800EA8B0 (sub_1800EA8B0.c)
 *     sub_1800EAB80 @ 0x1800EAB80 (sub_1800EAB80.c)
 */

__int64 __fastcall sub_1800EA400(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x5C0uLL);
  if ( v5 )
    v6 = sub_1800EA2F8((__int64)v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = sub_1800EA8B0(v6, a2, a3);
    sub_1800EAB80(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
