/*
 * XREFs of sub_1803052F0 @ 0x1803052F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804715C8 @ 0x1804715C8 (sub_1804715C8.c)
 */

__int64 __fastcall sub_1803052F0(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  char v4; // al
  __int64 v5; // r11
  int v6; // r11d

  v2 = *(_DWORD *)(a1 + 192);
  v4 = sub_1804715C8(v2);
  if ( !v4 )
  {
    v4 = sub_1804715C8(*(unsigned int *)(v5 + 184));
    if ( !v4 )
      v4 = v2 != v6;
  }
  *a2 = v4;
  return 0LL;
}
