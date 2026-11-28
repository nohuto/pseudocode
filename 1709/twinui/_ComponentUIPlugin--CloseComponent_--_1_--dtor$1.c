/*
 * XREFs of _ComponentUIPlugin::CloseComponent_::_1_::dtor$1 @ 0x1801E847A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::CloseComponent_::_1_::dtor_1(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 5);
}
