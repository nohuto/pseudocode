/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x1800755FC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$2 @ 0x18016F193 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$2.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x180209008 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ConnectToTaskScheduler @ 0x1802093B4 (ConnectToTaskScheduler.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x180231CAD (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
