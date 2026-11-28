/*
 * XREFs of sub_180030BE8 @ 0x180030BE8
 * Callers:
 *     sub_1800B165C @ 0x1800B165C (sub_1800B165C.c)
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 * Callees:
 *     sub_180030A00 @ 0x180030A00 (sub_180030A00.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1803A4124 @ 0x1803A4124 (sub_1803A4124.c)
 *     sub_1803A41D0 @ 0x1803A41D0 (sub_1803A41D0.c)
 */

__int64 __fastcall sub_180030BE8(__int64 a1, __int64 a2)
{
  HKEY v4; // rax
  unsigned int v5; // ebx
  HKEY v6; // rsi
  int v7; // edi

  LODWORD(v4) = PathIsRootW_0((LPCWSTR)1);
  v5 = 0;
  v6 = v4;
  if ( v4 || (v7 = sub_180036360(), v7 >= 0) )
  {
    v7 = sub_180030A00(a1, (__int64)v6, a2);
    if ( v7 < 0 )
    {
      if ( a2 )
        v7 = 0;
      else
        v7 = sub_1803A41D0(a1, v6);
      if ( v7 >= 0 )
      {
        LOBYTE(v5) = a2 == 0;
        sub_1803A4124(a1, v5);
      }
    }
    RegCloseKey(v6);
  }
  return (unsigned int)v7;
}
