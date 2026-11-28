/*
 * XREFs of StringLengthWorkerW @ 0x140002370
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400023F0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT v3; // r9d
  size_t v4; // rax

  v3 = 0;
  v4 = cchMax;
  while ( *psz )
  {
    ++psz;
    if ( !--cchMax )
      goto LABEL_4;
  }
  if ( !cchMax )
LABEL_4:
    v3 = -2147024809;
  if ( pcchLength )
  {
    if ( v3 < 0 )
      *pcchLength = 0LL;
    else
      *pcchLength = v4 - cchMax;
  }
  return v3;
}
