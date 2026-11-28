/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18014E6E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComVariant::~CComVariant(VARIANTARG *this)
{
  if ( this->vt == 4095 )
    this->vt = 8;
  VariantClear(this);
}
