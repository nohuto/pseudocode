/*
 * XREFs of sub_1803058F0 @ 0x1803058F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030FF6C @ 0x18030FF6C (sub_18030FF6C.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 */

__int64 __fastcall sub_1803058F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 - 104;
  sub_18030FF6C(a1 - 104, a2);
  result = sub_180314E44(v2);
  if ( *(_DWORD *)(v2 + 276) < 4u )
    *(_DWORD *)(v2 + 276) = 4;
  return result;
}
