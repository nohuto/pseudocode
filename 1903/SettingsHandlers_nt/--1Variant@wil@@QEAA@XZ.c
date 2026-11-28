/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x18008751C
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3 @ 0x1801468BC (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$3.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1801DB9F8 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ConnectToTaskScheduler @ 0x1801DBDA4 (ConnectToTaskScheduler.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x18020372D (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
