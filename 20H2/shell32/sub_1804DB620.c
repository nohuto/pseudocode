/*
 * XREFs of sub_1804DB620 @ 0x1804DB620
 * Callers:
 *     sub_1804DC674 @ 0x1804DC674 (sub_1804DC674.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 *     sub_1804DBF78 @ 0x1804DBF78 (sub_1804DBF78.c)
 *     sub_1804DBFD4 @ 0x1804DBFD4 (sub_1804DBFD4.c)
 *     sub_18056A048 @ 0x18056A048 (sub_18056A048.c)
 */

__int64 __fastcall sub_1804DB620(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rbx

  v4 = -2147024882;
  if ( *(_BYTE *)(a1 + 1054) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    return 1;
  }
  else if ( (unsigned __int8)sub_1804DBFD4(a1 - 32) )
  {
    v5 = *(_QWORD *)(a1 + 1016);
    *(_DWORD *)v5 |= 8u;
    v6 = v5 + 40;
    sub_1804D9EE0((void **)(v5 + 40));
    v4 = sub_18056A048(a2, v6);
    if ( v4 == -2147024809 )
      v4 = 1;
    if ( v4 >= 0 )
      return (unsigned int)sub_1804DBF78(a1 - 32);
  }
  return (unsigned int)v4;
}
