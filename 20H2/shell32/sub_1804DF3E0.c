/*
 * XREFs of sub_1804DF3E0 @ 0x1804DF3E0
 * Callers:
 *     sub_1804DA8A0 @ 0x1804DA8A0 (sub_1804DA8A0.c)
 *     sub_1804DCF84 @ 0x1804DCF84 (sub_1804DCF84.c)
 *     sub_1804DEFC8 @ 0x1804DEFC8 (sub_1804DEFC8.c)
 * Callees:
 *     sub_1804DF410 @ 0x1804DF410 (sub_1804DF410.c)
 */

__int64 __fastcall sub_1804DF3E0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v3 = *(_QWORD *)(a1 + 16);
  v4 = -2147467259;
  if ( v3 )
    return (unsigned __int8)sub_1804DF410(v3, a2, a3) == 0 ? 0x80004005 : 0;
  return v4;
}
