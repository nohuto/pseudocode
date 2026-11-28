/*
 * XREFs of sub_1801F1630 @ 0x1801F1630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BC178 @ 0x1800BC178 (sub_1800BC178.c)
 */

__int64 __fastcall sub_1801F1630(__int64 a1, int a2, int a3)
{
  bool v3; // zf

  if ( a2 != *(_DWORD *)(a1 + 840) )
  {
    v3 = *(_DWORD *)(a1 + 616) == 0;
    *(_DWORD *)(a1 + 840) = a2;
    if ( v3 )
      sub_1800BC178((IUnknown *)(a1 - 288), 0LL, a3);
  }
  return 0LL;
}
