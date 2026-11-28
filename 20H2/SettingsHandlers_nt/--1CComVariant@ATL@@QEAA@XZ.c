/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800FF34C
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x18024FB12 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x18025A7C1 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
