/*
 * XREFs of sub_180587C2C @ 0x180587C2C
 * Callers:
 *     sub_180587D38 @ 0x180587D38 (sub_180587D38.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_180587C2C(__int64 a1, _DWORD *a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rsi
  unsigned int v8; // eax

  v4 = -1LL;
  v6 = 0;
  do
    ++v4;
  while ( a4[v4] );
  v7 = (unsigned int)*a2;
  v8 = v7 + 88;
  if ( (unsigned int)v7 >= 0xFFFFFFA8 || v8 + (unsigned int)v4 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else if ( v8 + (unsigned int)v4 <= 0x1000 )
  {
    memcpy((void *)(v7 + a1 + 88), a4, (unsigned int)v4);
    *a2 = v7 + v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
