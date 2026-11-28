/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x180011630
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800125EC (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180013060 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800131E4 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     Microsoft::WRL::EventSource_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64__Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_19e2bf517bca9b4c3266842354e74c4a___ @ 0x18001DDB0 (Microsoft--WRL--EventSource_Windows--Foundation--ITypedEventHandler_IInspectable_____ptr64_HSTRI.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_19e2bf517bca9b4c3266842354e74c4a__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___ @ 0x18001DE58 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_19e2bf517bca9b4c3266842354e74c4a__Wind.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180094454 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800966D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggleWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        const WCHAR *a4)
{
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  __int64 v8; // rax
  HSTRING v9; // rcx
  const WCHAR *v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR **v13; // [rsp+30h] [rbp-50h] BYREF
  HSTRING *v14; // [rsp+38h] [rbp-48h]
  HSTRING v15; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF

  string = 0LL;
  v5 = WindowsCreateStringReference(L"Value", 5u, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
    JUMPOUT(0x180011769LL);
  }
  v12 = 0LL;
  v15 = string;
  v16 = a4;
  v13 = &v16;
  v14 = &v15;
  wil::srwlock::lock_exclusive(a4 + 68, &v11);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v12, a4 + 64);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v11);
  if ( v12 )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_19e2bf517bca9b4c3266842354e74c4a__Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___(
      &v13,
      v12,
      a4 + 64);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v12);
  }
  v11 = L"QuickActionIsActive";
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v11);
  v11 = a4;
  v9 = *(HSTRING *)(v8 + 24);
  v13 = &v11;
  v14 = &v15;
  v15 = v9;
  Microsoft::WRL::EventSource_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64__Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_19e2bf517bca9b4c3266842354e74c4a___(
    a4 + 64,
    &v13);
  return 0LL;
}
