/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEA_W@Z$1?CloseHeapString@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180140E80
 * Callers:
 *     _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$93 @ 0x1802AA560 (_Microsoft--Diagnostics--IAsimovEvent--AddSomeExtFields_--_1_--dtor$93.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$8 @ 0x1802B340C (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData_::_1_::dtor$2 @ 0x1802B604F (_Microsoft--Diagnostics--AsimovSharedPartAState--UpdateXblExtensionData_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetDeviceId_::_1_::dtor$0 @ 0x1802B858D (_Microsoft--Diagnostics--Utils--Os--GetDeviceId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$5 @ 0x1802BA07F (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$5.c)
 * Callees:
 *     ?FreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x180140EA0 (-FreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (wchar_t *),&void wilp::CloseHeapString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::FreeProcessHeap(v2, a2);
}
