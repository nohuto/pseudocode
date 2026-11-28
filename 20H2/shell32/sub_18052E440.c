/*
 * XREFs of sub_18052E440 @ 0x18052E440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 *     sub_18052F59C @ 0x18052F59C (sub_18052F59C.c)
 */

__int64 __fastcall sub_18052E440(__int64 a1, IUnknown **a2)
{
  int v4; // ebx

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    v4 = sub_18052F59C(a1, 0LL, a2);
    if ( v4 >= 0 )
    {
      IUnknown_SetSite(*a2, *(IUnknown **)(a1 + 88));
      if ( *(_DWORD *)(a1 + 24) )
        return (unsigned int)sub_18052F34C(a2);
    }
  }
  return (unsigned int)v4;
}
