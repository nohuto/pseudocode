/*
 * XREFs of sub_18053B5B0 @ 0x18053B5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805474F4 @ 0x1805474F4 (sub_1805474F4.c)
 */

__int64 __fastcall sub_18053B5B0(__int64 a1, __int64 a2, int a3)
{
  if ( a3 )
  {
    *(_DWORD *)(a1 + 240) |= 0x10u;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 136) )
      sub_1805474F4();
    *(_DWORD *)(a1 + 240) &= ~0x10u;
    *(_DWORD *)(a1 + 64) = -1;
  }
  return 0LL;
}
