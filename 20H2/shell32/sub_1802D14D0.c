/*
 * XREFs of sub_1802D14D0 @ 0x1802D14D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D1768 @ 0x1802D1768 (sub_1802D1768.c)
 *     sub_1802D17E4 @ 0x1802D17E4 (sub_1802D17E4.c)
 */

__int64 __fastcall sub_1802D14D0(__int64 a1)
{
  bool v1; // zf
  IUnknown *v2; // rcx

  v1 = *(_DWORD *)(a1 + 36) == 0;
  v2 = *(IUnknown **)(a1 + 24);
  if ( v1 )
    sub_1802D1768(v2);
  else
    sub_1802D17E4(v2);
  return 0LL;
}
