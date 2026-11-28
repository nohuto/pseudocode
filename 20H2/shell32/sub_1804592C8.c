/*
 * XREFs of sub_1804592C8 @ 0x1804592C8
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 *     sub_180459410 @ 0x180459410 (sub_180459410.c)
 *     sub_1804596C0 @ 0x1804596C0 (sub_1804596C0.c)
 * Callees:
 *     sub_1804598C8 @ 0x1804598C8 (sub_1804598C8.c)
 */

WCHAR *__fastcall sub_1804592C8(__int64 a1, WCHAR *a2)
{
  char v4; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  *a2 = 0;
  if ( sub_1804598C8() )
  {
    v4 = *(_BYTE *)(a1 + 4);
    if ( (v4 & 0x10) != 0 )
    {
      v5 = -1LL;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_BYTE *)(a1 + v6 + 5) );
      v7 = v6 + a1 + 6;
      if ( v4 < 0 )
      {
        v8 = -1LL;
        do
          ++v8;
        while ( *(_BYTE *)(v7 + v8) );
        v7 += v8 + 1;
      }
      if ( (v4 & 0x40) != 0 )
      {
        do
          ++v5;
        while ( *(_BYTE *)(v7 + v5) );
        v7 += v5 + 1;
      }
      SHCORE_210(a2, v7, 260LL);
    }
    else
    {
      SHAnsiToUnicode((PCSTR)(a1 + 5), a2, 260);
    }
  }
  return a2;
}
