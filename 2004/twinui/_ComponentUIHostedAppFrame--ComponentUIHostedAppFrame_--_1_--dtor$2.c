/*
 * XREFs of _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x1802FF6D2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(*(_QWORD *)(a2 + 64) + 144LL);
}
