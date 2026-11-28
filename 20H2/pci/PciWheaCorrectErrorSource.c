/*
 * XREFs of PciWheaCorrectErrorSource @ 0x1C0027E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaCorrectErrorSource(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 24) < 8u )
    *(_DWORD *)(a1 + 24) = 8;
  *a2 = 357;
  *a2 = *(_DWORD *)(a1 + 16) + 357;
  return 0LL;
}
