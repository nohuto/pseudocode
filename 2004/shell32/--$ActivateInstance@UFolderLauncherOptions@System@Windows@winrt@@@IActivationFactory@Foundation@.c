/*
 * XREFs of ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUFolderLauncherOptions@System@23@XZ @ 0x18011E7DC
 * Callers:
 *     ??$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QEAA?AUFolderLauncherOptions@System@Windows@2@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@Z @ 0x18011ED48 (--$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@-$factory_cache_entry@UFolderLauncherOpt.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x18011F50C (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAC98 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1801E07B4 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::System::FolderLauncherOptions>(
        __int64 *a1,
        struct IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void **); // rbx
  void **v5; // rax
  unsigned int v6; // eax
  struct IUnknown *v8; // [rsp+20h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, struct IUnknown **); // [rsp+28h] [rbp-20h] BYREF

  v8 = a2;
  v9 = 0LL;
  v3 = *a1;
  v4 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)*a1 + 48LL);
  v5 = winrt::put_abi((winrt *)&v9, a2);
  v6 = v4(v3, v5);
  winrt::check_hresult(v6);
  if ( v9 )
  {
    v8 = 0LL;
    (**v9)(v9, &winrt::impl::guid_storage<winrt::Windows::System::IFolderLauncherOptions>::value, &v8);
    a2->lpVtbl = (struct IUnknownVtbl *)v8;
  }
  else
  {
    a2->lpVtbl = 0LL;
  }
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v9);
  return a2;
}
