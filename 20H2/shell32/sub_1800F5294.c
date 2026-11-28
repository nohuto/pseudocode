/*
 * XREFs of sub_1800F5294 @ 0x1800F5294
 * Callers:
 *     sub_1800F5220 @ 0x1800F5220 (sub_1800F5220.c)
 * Callees:
 *     sub_18010E9D0 @ 0x18010E9D0 (sub_18010E9D0.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_1800F5294(__int64 a1, IUnknown **a2)
{
  int v4; // ebx

  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = sub_18010E9D0(0LL, &stru_1805F6200, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite(*a2, *(IUnknown **)(a1 + 88));
      if ( *(_DWORD *)(a1 + 24) )
        return (unsigned int)sub_18052F34C(a2);
    }
  }
  return (unsigned int)v4;
}
