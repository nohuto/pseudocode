/*
 * XREFs of SystemSettings::ShellMode::ShellModeToggleWnfCallback @ 0x1800119B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800133E0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180013524 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     Microsoft::WRL::EventSource_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING______Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_8cab5e0bd64f7f0fcf630f6fb38f9f58___ @ 0x18001E89C (Microsoft--WRL--EventSource_Windows--Foundation--ITypedEventHandler_IInspectable___HSTRING______.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d9931c3f86c2016b38234a0995fa9340__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______ @ 0x18001E944 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d9931c3f86c2016b38234a0995fa9340__Wind.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800AE184 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B02E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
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
  __int64 v8; // rdx
  __int64 v9; // rax
  HSTRING v10; // rcx
  const WCHAR *v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR **v14; // [rsp+30h] [rbp-50h] BYREF
  HSTRING *v15; // [rsp+38h] [rbp-48h]
  HSTRING v16; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+68h] [rbp-18h] BYREF

  string = 0LL;
  v5 = WindowsCreateStringReference(L"Value", 5u, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
    JUMPOUT(0x180011AE9LL);
  }
  v13 = 0LL;
  v16 = string;
  v17 = a4;
  v14 = &v17;
  v15 = &v16;
  wil::srwlock::lock_exclusive(a4 + 68, &v12);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v13, a4 + 64);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v12);
  if ( v13 )
  {
    Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d9931c3f86c2016b38234a0995fa9340__Windows::Foundation::Collections::VectorChangedEventHandler_HSTRING_______(
      &v14,
      v13,
      a4 + 64);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v13, v8);
  }
  v12 = L"QuickActionIsActive";
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v12);
  v12 = a4;
  v10 = *(HSTRING *)(v9 + 24);
  v14 = &v12;
  v15 = &v16;
  v16 = v10;
  Microsoft::WRL::EventSource_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING______Microsoft::WRL::InvokeModeOptions__2___::DoInvoke__lambda_8cab5e0bd64f7f0fcf630f6fb38f9f58___(
    a4 + 64,
    &v14);
  return 0LL;
}
