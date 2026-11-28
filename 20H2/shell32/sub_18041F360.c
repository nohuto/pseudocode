/*
 * XREFs of sub_18041F360 @ 0x18041F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18041F360(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a2 < *(_DWORD *)(a1 + 12) )
    return sub_180421D38(a3, *(_QWORD *)(a1 + 16) + 16LL * a2);
  else
    return 2147942487LL;
}
