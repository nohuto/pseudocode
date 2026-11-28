/*
 * XREFs of ??1?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@QEAA@XZ @ 0x180031F24
 * Callers:
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVDeviceInformationCollection@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformationCollection@Enumeration@Devices@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@@Z @ 0x18002E7E0 (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@PEAVDeviceInformationCollection.c)
 *     wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x180030310 (wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformationC.c)
 *     _wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::_1_::dtor$1 @ 0x1800303C9 (_wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformation.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Devices::Enumeration::DeviceInformationCollection___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________::_)(Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_958b64e73ef0007de2fbd67998f7a966___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_ @ 0x1800334D0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1800334D0.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18007FF3C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x18007FFA0 (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$5 @ 0x1800802D0 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_1800802D0.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$8 @ 0x1800802DC (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_1800802DC.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080324 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::AddRegistryWatcher_::_1_::dtor$4 @ 0x180080537 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--AddRegistryWatche_ea_180080537.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080580 (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$5 @ 0x180080878 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_180080878.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$8 @ 0x180080884 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_180080884.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>::~function<void (long,Windows::Foundation::Collections::IVectorView<Windows::Devices::Enumeration::DeviceInformation *> *)>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
