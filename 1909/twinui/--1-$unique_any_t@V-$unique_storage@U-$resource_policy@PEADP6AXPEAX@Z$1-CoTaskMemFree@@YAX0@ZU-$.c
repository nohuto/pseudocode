/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014A2F4
 * Callers:
 *     _wil::AdaptFixedSizeToAllocatedResult_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_unsigned_short___void_(__cdecl_)(void__)_&CoTaskMemFree_wistd::integral_constant_unsigned___int64_0__unsigned_short___unsigned_short___0_std::nullptr_t______256__::_1_::dtor$1 @ 0x1800DDEA7 (_wil--AdaptFixedSizeToAllocatedResult_wil--unique_any_t_wil--details--unique_storag_ea_1800DDEA7.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$0 @ 0x1800E1D55 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_char_0____--_1.c)
 *     _CAssociationLaunchExecuteCommand::Execute_::_1_::dtor$11 @ 0x1800E1F7E (_CAssociationLaunchExecuteCommand--Execute_--_1_--dtor$11.c)
 *     _TelemetryCorrelationVectorServiceProvider::Increment_::_1_::dtor$0 @ 0x1800E1F90 (_TelemetryCorrelationVectorServiceProvider--Increment_--_1_--dtor$0.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$15 @ 0x18014D2A6 (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$15.c)
 *     _CDesktopAppXFileTypeExecuteCommand::ActivateApplication_::_1_::dtor$33 @ 0x18014D37E (_CDesktopAppXFileTypeExecuteCommand--ActivateApplication_--_1_--dtor$33.c)
 *     _CDesktopAppXProtocolExecuteCommand::ActivateApplication_::_1_::dtor$8 @ 0x18014D820 (_CDesktopAppXProtocolExecuteCommand--ActivateApplication_--_1_--dtor$8.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_enum_Windows::System::LaunchFileStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4____::_1_::dtor$0 @ 0x180152F06 (_CBrokeredLauncher--_LaunchFileAsync_enum_Windows--System--LaunchFileStatus_Windows--Internal--C.c)
 *     _CBrokeredLauncher::_LaunchFileAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$0 @ 0x1801533C6 (_CBrokeredLauncher--_LaunchFileAsync_bool_Windows--Internal--CBasicResult_unsigned_char_0____--_.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$0 @ 0x18015393C (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--Internal--CBa.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CoTaskMemFree(v1);
}
