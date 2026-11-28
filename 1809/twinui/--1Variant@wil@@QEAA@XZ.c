/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x180136D08
 * Callers:
 *     _wil::ShellBindContextHelper::SetString_::_1_::dtor$0 @ 0x18014337A (_wil--ShellBindContextHelper--SetString_--_1_--dtor$0.c)
 *     _Windows::Internal::Feedback::CaptureEngine::GetCalculatedTextFromUia_::_1_::dtor$1 @ 0x180222869 (_Windows--Internal--Feedback--CaptureEngine--GetCalculatedTextFromUia_--_1_--dtor$1.c)
 *     _Windows::Internal::Feedback::CaptureEngine::GetElementInfo_::_1_::dtor$2 @ 0x180223DA1 (_Windows--Internal--Feedback--CaptureEngine--GetElementInfo_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
