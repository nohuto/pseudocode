/*
 * XREFs of _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800C36D0
 * Callers:
 *     _anonymous_namespace_::FodInstaller::Install @ 0x18002FEF4 (_anonymous_namespace_--FodInstaller--Install.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_ @ 0x1800C2EC4 (Microsoft--WRL--Details--MakeAndInitialize__anonymous_namespace_--FodProgressHandler_A0xefff4040.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800C3284 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C34F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800C34F0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall anonymous_namespace_::FodInstaller::StartFodInstall(__int64 *a1)
{
  HWND ForegroundWindow; // rax
  const struct _GUID *v3; // rdx
  const struct _GUID *v4; // r8
  HRESULT v5; // eax
  int v6; // eax
  int v7; // eax
  void *v8; // rdi
  __int64 v9; // rbx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  LPVOID pv; // [rsp+88h] [rbp+30h] BYREF
  void *v15; // [rsp+90h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF

  v15 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  v5 = CoCreateInstanceAsAdmin(ForegroundWindow, v3, v4, &v15);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      255LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  *a1 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize__anonymous_namespace_::FodProgressHandler_A0xefff4040::FodProgressHandler_(a1);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      258LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::QueryInterface(
         *a1,
         &GUID_75207392_23f2_4396_85f0_8fdb879ed0ed,
         &v16);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5691LL,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      (const char *)(unsigned int)v7);
LABEL_15:
    wil::details::in1diag3::Throw_Hr(
      v11,
      262LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  pv = 0LL;
  v8 = v15;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v9 = v16;
  v10 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD, const wchar_t *, int, __int64, LPVOID *))(*(_QWORD *)v8 + 32LL))(
          v8,
          L"Settings.Narrator",
          0LL,
          L"Accessibility.Braille",
          1,
          v16,
          &pv);
  v11 = retaddr;
  if ( v10 < 0 )
    goto LABEL_15;
  if ( pv )
    CoTaskMemFree(pv);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v15 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  return a1;
}
