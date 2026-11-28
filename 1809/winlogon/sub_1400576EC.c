/*
 * XREFs of sub_1400576EC @ 0x1400576EC
 * Callers:
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 * Callees:
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 */

__int64 __fastcall sub_1400576EC(__int64 a1, _WORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  size_t v6; // rdi
  void *v7; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  v5 = (unsigned int)(2 * v2);
  v6 = (unsigned int)v5;
  v7 = sub_140033404(v5 + 2);
  *(_QWORD *)(a1 + 112) = v7;
  if ( !v7 )
    return 14LL;
  memcpy(v7, a2, v6);
  return 0LL;
}
