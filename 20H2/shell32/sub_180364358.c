/*
 * XREFs of sub_180364358 @ 0x180364358
 * Callers:
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_180364358(int a1, int a2, int a3)
{
  int i; // ebx
  int v8; // [rsp+68h] [rbp+20h] BYREF

  for ( i = 0; (int)sub_1803654D0(a1, a2, i, (unsigned int)&v8, 0LL, 0LL, 0LL) >= 0; ++i )
  {
    if ( v8 == a3 )
      return 1LL;
  }
  return 0LL;
}
