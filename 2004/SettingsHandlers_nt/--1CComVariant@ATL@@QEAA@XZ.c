/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800FF83C
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x18024D49E (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x180257F99 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
