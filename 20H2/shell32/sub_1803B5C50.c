/*
 * XREFs of sub_1803B5C50 @ 0x1803B5C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B5C50(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a2 < *(_DWORD *)(a1 + 12) )
    return sub_1803B6264(a3, *(_QWORD *)(a1 + 16) + 48LL * a2);
  else
    return 2147942487LL;
}
