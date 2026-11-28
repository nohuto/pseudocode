/*
 * XREFs of wil::details::functor_wrapper_void__lambda_85678b8e7afe81d1baa4002918f879a7__&___ptr64_::Run @ 0x18000EF40
 * Callers:
 *     ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800927F0 (-Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_85678b8e7afe81d1baa4002918f879a7______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rax
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  if ( IUnknown_QueryService(
         *(IUnknown **)(*(_QWORD *)v1 + 16LL),
         &GUID_69f7be28_e794_47d3_8ec4_e9386520c172,
         &GUID_69f7be28_e794_47d3_8ec4_e9386520c172,
         (void **)&v7.ptr_) >= 0 )
  {
    v2 = *(_QWORD **)(v1 + 8);
    v6 = 0;
    v3 = v7.ptr_->__vftable[3].OpenCallerProcessHandle(v7.ptr_, *v2, (void **)&v6);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x376u, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v3);
    if ( v6 )
    {
      ***(_DWORD ***)(v1 + 16) = 0;
      (*(void (__fastcall **)(_QWORD, __int64))(***(_QWORD ***)(v1 + 24) + 240LL))(**(_QWORD **)(v1 + 24), 2LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return 0LL;
}
