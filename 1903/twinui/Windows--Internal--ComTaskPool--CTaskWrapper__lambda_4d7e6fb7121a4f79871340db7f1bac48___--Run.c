/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48___::Run @ 0x1800ACB10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x18006D488 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d7e6fb7121a4f79871340db7f1bac48___::Run(
        Microsoft::WRL::WeakRef *a1)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v5; // [rsp+40h] [rbp+8h] BYREF

  v5.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( (int)Microsoft::WRL::WeakRef::InternalResolve(
              a1 + 2,
              &GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc,
              (IInspectable **)&v5) >= 0 )
  {
    if ( v5.ptr_ )
    {
      v2 = v5.ptr_->__vftable[1].AddRef(v5.ptr_);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x54Du,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          v2);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
