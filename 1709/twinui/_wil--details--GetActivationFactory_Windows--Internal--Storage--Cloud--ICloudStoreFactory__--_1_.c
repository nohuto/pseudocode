/*
 * XREFs of _wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor$0 @ 0x180282F61
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::GetActivationFactory_Windows::Internal::Storage::Cloud::ICloudStoreFactory__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(*(wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> **)(a2 + 56));
  }
}
