/*
 * XREFs of sub_1804334B0 @ 0x1804334B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F9B24 @ 0x1801F9B24 (sub_1801F9B24.c)
 *     sub_1801FA90C @ 0x1801FA90C (sub_1801FA90C.c)
 */

__int64 __fastcall sub_1804334B0(__int64 a1, const WCHAR *a2, int a3, WCHAR *a4, unsigned int a5)
{
  int v6; // r8d
  int v7; // r8d
  __int64 result; // rax

  if ( !a3 )
    return 2147500033LL;
  v6 = a3 - 1;
  if ( !v6 )
    return 2147500033LL;
  v7 = v6 - 3;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      sub_1801FA90C(*(_QWORD *)(a1 + 840), a2, a4, a5);
      return *(_BYTE *)a4 == 0 ? 0x80004005 : 0;
    }
    else
    {
      return 1LL;
    }
  }
  else
  {
    result = sub_1801F9B24(a1, (const CHAR *)a2, a4, a5);
    if ( (int)result >= 0 && a4 && !*(_BYTE *)a4 )
      return 2147500037LL;
  }
  return result;
}
