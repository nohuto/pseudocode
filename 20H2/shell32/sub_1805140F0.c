/*
 * XREFs of sub_1805140F0 @ 0x1805140F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805140F0(__int64 a1, IUnknown *a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 40); i = (unsigned int)(i + 1) )
    IUnknown_SetSite(*(IUnknown **)(a1 + 8 * i + 72), a2);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
