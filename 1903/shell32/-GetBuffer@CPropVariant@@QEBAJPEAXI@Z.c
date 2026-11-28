/*
 * XREFs of ?GetBuffer@CPropVariant@@QEBAJPEAXI@Z @ 0x1803C7220
 * Callers:
 *     ??$GetBuffer@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z @ 0x1803C5AA8 (--$GetBuffer@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x18043044C (--$GetBuffer@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 * Callees:
 *     memcpy_s_0 @ 0x180113390 (memcpy_s_0.c)
 */

HRESULT __fastcall CPropVariant::GetBuffer(const PROPVARIANT *this, void *a2, UINT a3)
{
  if ( this->vt != 65 )
    return PropVariantToBuffer(this, a2, a3);
  memcpy_s_0(a2, a3, this->bstrblobVal.pData, this->ulVal);
  return 0;
}
