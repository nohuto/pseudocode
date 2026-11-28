/*
 * XREFs of sub_180245760 @ 0x180245760
 * Callers:
 *     <none>
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_180245760(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned int v3; // eax

  v3 = 8;
  if ( a3 < 8 )
    v3 = a3;
  *(_DWORD *)(a1 + 208) = v3;
  memcpy((void *)(a1 + 48), a2, 20LL * v3);
  return 0LL;
}
