/*
 * XREFs of sub_180086358 @ 0x180086358
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 * Callees:
 *     sub_180086504 @ 0x180086504 (sub_180086504.c)
 */

__int64 __fastcall sub_180086358(__int64 a1, _QWORD *a2, int a3, unsigned int a4)
{
  unsigned int v4; // r11d
  __int64 v6; // rdx
  unsigned int v8; // r10d
  unsigned int i; // r8d

  v4 = a3 - 1;
  v6 = 0LL;
  v8 = 0;
  for ( i = v4; i; --i )
  {
    if ( v8 >= a4 )
      break;
    if ( *(_WORD *)(*a2 + 2LL * i) == 92 && i != v4 )
    {
      ++v8;
      v6 = *a2 + 2LL * i;
    }
  }
  sub_180086504(a1, v6);
  return a1;
}
