/*
 * XREFs of sub_1805281C0 @ 0x1805281C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 *     sub_18052F59C @ 0x18052F59C (sub_18052F59C.c)
 */

__int64 __fastcall sub_1805281C0(__int64 a1, IUnknown **a2)
{
  int v5; // edi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  v5 = sub_1800F5304(a1);
  if ( v5 >= 0 )
  {
    v5 = sub_18052F59C(*(_QWORD *)(a1 + 112), 1LL, a2);
    if ( v5 >= 0 )
    {
      IUnknown_SetSite(*a2, *(IUnknown **)(a1 + 48));
      if ( *(_DWORD *)(a1 + 32) )
        return (unsigned int)sub_18052F34C(a2);
    }
  }
  return (unsigned int)v5;
}
