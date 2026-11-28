/*
 * XREFs of sub_1802923AC @ 0x1802923AC
 * Callers:
 *     sub_1802930F4 @ 0x1802930F4 (sub_1802930F4.c)
 * Callees:
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_180292464 @ 0x180292464 (sub_180292464.c)
 */

__int64 __fastcall sub_1802923AC(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx

  v2 = a1 + 16;
  v4 = -2147024882;
  if ( *(_QWORD *)(a1 + 16) || (unsigned int)sub_180292464(v2, 8LL) )
    return (unsigned int)sub_180292408(v2, a2, 0LL);
  return v4;
}
