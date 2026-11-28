/*
 * XREFs of sub_1803A30D0 @ 0x1803A30D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803A3050 @ 0x1803A3050 (sub_1803A3050.c)
 */

__int64 __fastcall sub_1803A30D0(__int64 a1, int a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 28);
  if ( a2 )
  {
    if ( !v2 )
    {
      *(_DWORD *)(a1 + 28) = a2;
      SHCORE_131(14LL);
    }
  }
  else if ( v2 )
  {
    *(_DWORD *)(a1 + 28) = 0;
    if ( !(unsigned int)SHCORE_132(14LL) )
      sub_1803A3050(a1);
  }
  return 0LL;
}
