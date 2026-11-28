/*
 * XREFs of sub_1805341D0 @ 0x1805341D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180533FD8 @ 0x180533FD8 (sub_180533FD8.c)
 */

__int64 __fastcall sub_1805341D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a2 + 16) == -713 )
    return sub_180533FD8(a1, a2);
  return result;
}
