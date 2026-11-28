/*
 * XREFs of sub_180499180 @ 0x180499180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800322E0 @ 0x1800322E0 (sub_1800322E0.c)
 *     sub_1804996F8 @ 0x1804996F8 (sub_1804996F8.c)
 */

__int64 __fastcall sub_180499180(__int64 a1, const WCHAR *a2, __int64 a3)
{
  const WCHAR *v4; // rbx
  int v6; // edi

  v4 = a2;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = sub_1800322E0(a1);
      if ( v6 >= 0 )
      {
        while ( *v4 )
        {
          sub_1804996F8(a1, v4, a3);
          v4 += lstrlenW(v4) + 1;
        }
      }
    }
  }
  return (unsigned int)v6;
}
