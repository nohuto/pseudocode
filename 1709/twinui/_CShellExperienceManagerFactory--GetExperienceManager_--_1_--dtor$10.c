/*
 * XREFs of _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$10 @ 0x1801113C8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor_10(
        __int64 a1,
        Windows::Internal::ShellHelpers::PropertySetHelper *a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(a2 + 5);
}
