/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x1800FDB9C
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x18024BA3D (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x180256538 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
