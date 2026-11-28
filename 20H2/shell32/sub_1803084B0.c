/*
 * XREFs of sub_1803084B0 @ 0x1803084B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180308480 @ 0x180308480 (sub_180308480.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803084B0(__int64 a1, void **a2, void **a3)
{
  const ITEMIDLIST *v6; // rcx
  HRESULT v7; // esi

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  *a2 = 0LL;
  *a3 = 0LL;
  v6 = *(const ITEMIDLIST **)(a1 + 80);
  if ( !v6 || (v7 = SHCreateItemFromIDList(v6, &stru_1805F46A0, a2), v7 >= 0) )
  {
    v7 = sub_180308480(a1, a3);
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 72) &= ~1u;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v7;
}
