/*
 * XREFs of _lambda_3d032a2e37a278a497d060f120c71fe1_::operator() @ 0x1803DFF24
 * Callers:
 *     wil::ResultFromException__lambda_3d032a2e37a278a497d060f120c71fe1___ @ 0x1803DF6B0 (wil--ResultFromException__lambda_3d032a2e37a278a497d060f120c71fe1___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800A21AC (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??A?$map@KV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@AEBK@Z @ 0x1803DFD18 (--A-$map@KV-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$CB.c)
 */

void __fastcall lambda_3d032a2e37a278a497d060f120c71fe1_::operator()(__int64 a1)
{
  Microsoft::WRL::ComPtr<IObjectCollection> *v2; // rbx
  const _GUID *v3; // rdx
  int v4; // ecx
  HRESULT Instance; // eax
  Microsoft::WRL::ComPtr<IObjectCollection> *v6; // rax
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](
          *(std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>> **)a1,
          *(unsigned int **)(a1 + 8))->ptr_ )
  {
    v2 = std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](
           *(std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>> **)a1,
           *(unsigned int **)(a1 + 8));
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v2);
    Instance = CEnumerableObjectCollection::CreateInstance(v4, v3, (void **)&v2->ptr_);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2DFu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Instance);
  }
  if ( std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](
         *(std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>> **)a1,
         *(unsigned int **)(a1 + 8))->ptr_ )
  {
    v6 = std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>>::operator[](
           *(std::map<unsigned long,Microsoft::WRL::ComPtr<IObjectCollection>> **)a1,
           *(unsigned int **)(a1 + 8));
    v7 = v6->ptr_->AddObject(v6->ptr_, **(IUnknown ***)(a1 + 16));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2DFu,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        v7);
  }
}
