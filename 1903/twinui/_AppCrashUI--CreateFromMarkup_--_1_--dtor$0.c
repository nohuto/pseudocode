/*
 * XREFs of _AppCrashUI::CreateFromMarkup_::_1_::dtor$0 @ 0x18033445E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AppCrashUI::CreateFromMarkup_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
    (wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *)(a2 + 64),
    (DirectUI::Element *)a2);
}
