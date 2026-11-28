/*
 * XREFs of ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1800183D8
 * Callers:
 *     ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x180018390 (-GetCount@CMultipleValues@@UEAAJPEAH@Z.c)
 *     ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18019AA80 (-AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x18019B770 (-GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x18019B7F0 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 * Callees:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1800183FC (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 */

__int64 __fastcall CMultipleValues::_EnsureIndividualValuesArray(CMultipleValues *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 7) )
    return PropVariantToPropVariantDSA((PROPVARIANT *)((char *)this + 32));
  return result;
}
