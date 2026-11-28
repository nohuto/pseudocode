/*
 * XREFs of PciMsiXInterface_GetTableSize @ 0x1C001CAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciMsiXInterface_GetTableSize(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 != 1147757392 || a1[210] != 3 )
    return 3221225485LL;
  *a2 = a1[245];
  return 0LL;
}
