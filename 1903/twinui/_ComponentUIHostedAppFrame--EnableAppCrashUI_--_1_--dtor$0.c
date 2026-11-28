/*
 * XREFs of _ComponentUIHostedAppFrame::EnableAppCrashUI_::_1_::dtor$0 @ 0x180331CFE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
    (wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *)(a2 + 88),
    (DirectUI::Element *)a2);
}
