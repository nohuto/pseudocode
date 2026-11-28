/*
 * XREFs of sub_1805673B4 @ 0x1805673B4
 * Callers:
 *     sub_1804DC850 @ 0x1804DC850 (sub_1804DC850.c)
 * Callees:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180566890 @ 0x180566890 (sub_180566890.c)
 *     sub_180566C68 @ 0x180566C68 (sub_180566C68.c)
 */

__int64 __fastcall sub_1805673B4(__int64 a1, __int64 a2, const WCHAR *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 **v7; // rbx
  int v8; // edi

  *(_BYTE *)(a1 + 56) &= ~0x20u;
  v6 = (volatile signed __int32 **)sub_1801119B0(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_180566C68(v7, a2, a3);
    if ( v8 < 0 )
      sub_180566890((void **)v7);
    else
      return (unsigned int)sub_18006C4BC(a1, v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
