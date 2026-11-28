/*
 * XREFs of _ComponentUIPlugin::HideComponent_::_1_::dtor$2 @ 0x180111678
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::HideComponent_::_1_::dtor_2(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 9);
}
