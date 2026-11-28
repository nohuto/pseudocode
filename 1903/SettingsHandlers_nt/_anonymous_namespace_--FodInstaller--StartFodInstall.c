/*
 * XREFs of _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800EA7F4
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x180044850 (_anonymous_namespace_--FodInstaller--Install.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F118 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18003F6A4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800E9FCC (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800EA3C4 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EA660 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800EA660.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall anonymous_namespace_::FodInstaller::StartFodInstall(__int64 *a1)
{
  HWND ForegroundWindow; // rax
  const struct _GUID *v3; // rdx
  const struct _GUID *v4; // r8
  HRESULT v5; // eax
  wil::details::in1diag3 *v6; // rcx
  int v7; // eax
  int v8; // eax
  void *v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(void *, const wchar_t *, _QWORD, const wchar_t *, int, __int64, __int64); // r10
  __int64 v13; // rdi
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  void *v17; // [rsp+88h] [rbp+30h] BYREF
  void *v18; // [rsp+90h] [rbp+38h] BYREF
  __int64 v19; // [rsp+98h] [rbp+40h] BYREF

  v17 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v5 = CoCreateInstanceAsAdmin(ForegroundWindow, v3, v4, &v17);
  v6 = retaddr;
  if ( v5 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v6,
      256LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  *a1 = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_(a1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      259LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::QueryInterface(
         *a1,
         &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
         &v19);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5421LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v18 = 0LL;
  v9 = v17;
  v10 = *(_QWORD *)v17;
  v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v18);
  v12 = *(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, const wchar_t *, int, __int64, __int64))(v10 + 32);
  v13 = v19;
  v14 = v12(v9, L"Settings.Narrator", 0LL, L"Accessibility.Braille", 1, v19, v11);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      263LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_11;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v17 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  return a1;
}
