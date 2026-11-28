/*
 * XREFs of sub_180365C60 @ 0x180365C60
 * Callers:
 *     sub_180360BD0 @ 0x180360BD0 (sub_180360BD0.c)
 *     sub_180360E60 @ 0x180360E60 (sub_180360E60.c)
 *     sub_180361F70 @ 0x180361F70 (sub_180361F70.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180365C60(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 104) == -1 )
    return 0LL;
  if ( a2 < *(_DWORD *)(a1 + 104) )
    return 0LL;
  result = 1LL;
  if ( a2 != *(_DWORD *)(a1 + 104) )
    return 0LL;
  return result;
}
