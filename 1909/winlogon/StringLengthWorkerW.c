/*
 * XREFs of StringLengthWorkerW @ 0x1400054C0
 * Callers:
 *     ?GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA?AW4ContentDeliverySkuPolicy@?A0x23e190f5@@XZ @ 0x140032BE4 (-GetContentDeliverySkuPolicy@Policy@CreativeFramework@@YA-AW4ContentDeliverySkuPolicy@-A0x23e190.c)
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
