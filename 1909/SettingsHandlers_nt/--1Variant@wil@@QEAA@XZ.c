/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x180087BDC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x18014763C (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801DC728 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ConnectToTaskScheduler @ 0x1801DCAD4 (ConnectToTaskScheduler.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x18020461D (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
