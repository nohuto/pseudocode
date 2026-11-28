/*
 * XREFs of wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::Run @ 0x180008C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::Run(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( IUnknown_QueryService(
         *(IUnknown **)(*(_QWORD *)v1 + 32LL),
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         (void **)&v7.ptr_) >= 0 )
  {
    v2 = *(_QWORD **)(v1 + 8);
    v6 = 0;
    v3 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, _QWORD, int *))v7.ptr_->__vftable[3].AddRef)(
           v7.ptr_,
           *v2,
           &v6);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x369u, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v3);
    if ( v6 )
    {
      ***(_DWORD ***)(v1 + 16) = 0;
      (*(void (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)(v1 + 24) + 240LL))(**(_QWORD **)(v1 + 24), 2LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return 0LL;
}
