/*
 * XREFs of sub_1804034E0 @ 0x1804034E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804034E0(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  *a2 = 0;
  if ( *(_BYTE *)(a1 + 116) )
    *a2 = *(_DWORD *)(a1 + 112);
  else
    return (unsigned int)-2147019873;
  return v2;
}
