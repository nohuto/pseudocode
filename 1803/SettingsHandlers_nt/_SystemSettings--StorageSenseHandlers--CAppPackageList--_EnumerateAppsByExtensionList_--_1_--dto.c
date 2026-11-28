/*
 * XREFs of _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList_::_1_::dtor$0 @ 0x18024A703
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByExtensionList_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)(a2 + 120));
}
