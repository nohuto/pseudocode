/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1801EB980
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
