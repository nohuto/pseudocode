/*
 * XREFs of sub_1802EEF20 @ 0x1802EEF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802EEF20(__int64 a1, PWSTR *a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 288);
  if ( !v2 )
    return sub_18002B8F0(a1, a2);
  if ( *(_DWORD *)(a1 + 284) )
  {
    *(_DWORD *)(a1 + 288) = 0;
    v2 = 0;
  }
  if ( v2 )
    return sub_1802F0B0C(a2);
  else
    return sub_18002B8F0(a1, a2);
}
