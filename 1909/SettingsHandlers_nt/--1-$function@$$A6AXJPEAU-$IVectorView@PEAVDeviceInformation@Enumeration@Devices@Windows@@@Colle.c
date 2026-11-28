/*
 * XREFs of ??1?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@QEAA@XZ @ 0x180033198
 * Callers:
 *     ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVDeviceInformationCollection@Enumeration@Devices@Windows@@@Foundation@Windows@@V?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformationCollection@Enumeration@Devices@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AXJPEAU?$IVectorView@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Collections@Foundation@Windows@@@Z@wistd@@@Z @ 0x18002FABC (--$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU-$IAsyncOperation@PEAVDeviceInformationCollection.c)
 *     wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation______ @ 0x1800315F0 (wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformationC.c)
 *     _wil::run_when_complete_Microsoft::WRL::FtmBase_Windows::Devices::Enumeration::DeviceInformationCollection____lambda_f3e67fc05275d420515d77cc2797670f__Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::_1_::dtor$1 @ 0x1800316A9 (_wil--run_when_complete_Microsoft--WRL--FtmBase_Windows--Devices--Enumeration--DeviceInformation.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Devices::Enumeration::DeviceInformationCollection___Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation________::_)(Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Enumeration::DeviceInformationCollection____Microsoft::WRL::FtmBase___lambda_958b64e73ef0007de2fbd67998f7a966___1_Windows::Foundation::IAsyncOperation_Windows::Devices::Enumeration::DeviceInformationCollection______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_ @ 0x180034230 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180034230.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1800805FC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080660 (-AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$5 @ 0x180080990 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_180080990.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::AddRegistryWatcher_::_1_::dtor$8 @ 0x18008099C (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopNLAHandler--AddRegistryWatcher_ea_18008099C.c)
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x1800809E4 (-AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::AddRegistryWatcher_::_1_::dtor$4 @ 0x180080BF7 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--AddRegistryWatche_ea_180080BF7.c)
 *     ?AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ @ 0x180080C40 (-AddRegistryWatcher@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$5 @ 0x180080F38 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_180080F38.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$8 @ 0x180080F44 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_180080F44.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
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
