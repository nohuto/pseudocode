/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18016E238
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$2 @ 0x18016E88F (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$2.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x180232554 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
