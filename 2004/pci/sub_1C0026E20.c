/*
 * XREFs of sub_1C0026E20 @ 0x1C0026E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0026E20(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 24) < 8u )
    *(_DWORD *)(a1 + 24) = 8;
  *a2 = 357;
  *a2 = *(_DWORD *)(a1 + 16) + 357;
  return 0LL;
}
