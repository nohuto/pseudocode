/*
 * XREFs of sub_180309BA0 @ 0x180309BA0
 * Callers:
 *     sub_180132590 @ 0x180132590 (sub_180132590.c)
 *     sub_1801325A0 @ 0x1801325A0 (sub_1801325A0.c)
 *     sub_1801325B0 @ 0x1801325B0 (sub_1801325B0.c)
 *     sub_18030B400 @ 0x18030B400 (sub_18030B400.c)
 *     sub_1803127F4 @ 0x1803127F4 (sub_1803127F4.c)
 *     sub_180319760 @ 0x180319760 (sub_180319760.c)
 * Callees:
 *     sub_180302810 @ 0x180302810 (sub_180302810.c)
 */

__int64 __fastcall sub_180309BA0(__int64 a1)
{
  unsigned __int32 v1; // ebx
  void *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
  if ( !v1 )
  {
    v2 = (void *)(a1 - 48);
    if ( v2 )
      sub_180302810(v2, 1);
  }
  return v1;
}
