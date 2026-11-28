/*
 * XREFs of _CPickerController::_CPickerController_::_1_::dtor$6 @ 0x1803687AB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::_CPickerController_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)(*(_QWORD *)(a2 + 64) + 240LL));
}
