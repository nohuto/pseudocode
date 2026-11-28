/*
 * XREFs of ??1count_guard@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA@XZ @ 0x18011F534
 * Callers:
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Launcher_winrt::Windows::System::ILauncherStatics3_::call__lambda_0cf803f7df70a943dcc8cbd2e300da72__&__::_1_::dtor$0 @ 0x18011EB99 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Launcher_winrt--Windows--System--ILaun.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::Launcher_winrt::Windows::System::ILauncherStatics3_::call__lambda_0cf803f7df70a943dcc8cbd2e300da72__&__::_1_::dtor$4 @ 0x18011EBB1 (_winrt--impl--factory_cache_entry_winrt--Windows--System--Launcher_winrt--Windows--_ea_18011EBB1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Storage::StorageFolder_winrt::Windows::Storage::IStorageFolderStatics_::call__lambda_d908a479d1cc4866ff20e8e8fc5c7a5b__&__::_1_::dtor$0 @ 0x18011ED1B (_winrt--impl--factory_cache_entry_winrt--Windows--Storage--StorageFolder_winrt--Windows--Storage.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Storage::StorageFolder_winrt::Windows::Storage::IStorageFolderStatics_::call__lambda_d908a479d1cc4866ff20e8e8fc5c7a5b__&__::_1_::dtor$4 @ 0x18011ED33 (_winrt--impl--factory_cache_entry_winrt--Windows--Storage--StorageFolder_winrt--Win_ea_18011ED33.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::FolderLauncherOptions_winrt::Windows::Foundation::IActivationFactory_::call__lambda_db82388db317cfe1a85f76794659bcf4__&__::_1_::dtor$0 @ 0x18011EE96 (_winrt--impl--factory_cache_entry_winrt--Windows--System--FolderLauncherOptions_winrt--Windows--.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::System::FolderLauncherOptions_winrt::Windows::Foundation::IActivationFactory_::call__lambda_db82388db317cfe1a85f76794659bcf4__&__::_1_::dtor$4 @ 0x18011EEAE (_winrt--impl--factory_cache_entry_winrt--Windows--System--FolderLauncherOptions_win_ea_18011EEAE.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::HostShellExecute_winrt::Windows::Internal::System::IHostShellExecuteStatics_::call__lambda_0a22f35565eb744d8a38321cd4483f14__&__::_1_::dtor$0 @ 0x1801DB56D (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--HostShellExecute_winrt--Wind.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::HostShellExecute_winrt::Windows::Internal::System::IHostShellExecuteStatics_::call__lambda_0a22f35565eb744d8a38321cd4483f14__&__::_1_::dtor$4 @ 0x1801DB585 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--HostShellExecut_ea_1801DB585.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::HostShellExecuteRequest_winrt::Windows::Foundation::IActivationFactory_::call__lambda_a805222407f0bc72fdbd819320124401__&__::_1_::dtor$0 @ 0x1801DB724 (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--HostShellExecuteRequest_winr.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::Internal::System::HostShellExecuteRequest_winrt::Windows::Foundation::IActivationFactory_::call__lambda_a805222407f0bc72fdbd819320124401__&__::_1_::dtor$4 @ 0x1801DB73C (_winrt--impl--factory_cache_entry_winrt--Windows--Internal--System--HostShellExecut_ea_1801DB73C.c)
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::count_guard::~count_guard(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  _InterlockedDecrement64(*a1);
  return result;
}
