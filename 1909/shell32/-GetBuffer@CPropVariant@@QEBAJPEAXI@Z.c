/*
 * XREFs of ?GetBuffer@CPropVariant@@QEBAJPEAXI@Z @ 0x1803C6BB0
 * Callers:
 *     ??$GetBuffer@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z @ 0x1803C5438 (--$GetBuffer@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x18042FDEC (--$GetBuffer@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 * Callees:
 *     memcpy_s_0 @ 0x180112C40 (memcpy_s_0.c)
 */

HRESULT __fastcall CPropVariant::GetBuffer(const PROPVARIANT *this, void *a2, UINT a3)
{
  if ( this->vt != 65 )
    return PropVariantToBuffer(this, a2, a3);
  memcpy_s_0(a2, a3, this->bstrblobVal.pData, this->ulVal);
  return 0;
}
