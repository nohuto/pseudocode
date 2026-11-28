/*
 * XREFs of sub_1803F0460 @ 0x1803F0460
 * Callers:
 *     unknown_libname_379 @ 0x1803F0E74 (unknown_libname_379.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 */

__int64 __fastcall sub_1803F0460(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = a1 + 16;
  if ( *(_DWORD *)(v1 + 24) )
    return sub_1800496AC(v1);
  return result;
}
