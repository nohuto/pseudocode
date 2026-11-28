/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800462E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180046270 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x180046394 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ?_InitializeComponent@CInputHostLayout@@IEAAJXZ @ 0x180049484 (-_InitializeComponent@CInputHostLayout@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A708 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18005DCEC (--0CInputHostLayout@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18029CE14 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCI.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown,>(IUnknown **result)
{
  CInputHostLayout *v2; // rax
  CInputHostLayout *v3; // rax
  CInputHostLayout *ptr; // rbx
  int CanCastTo; // edi
  const _GUID *v6; // rdx
  const _GUID *v8; // rdx
  void **v9; // r8
  bool *v10; // r9
  Microsoft::WRL::ComPtr<CInputHostLayout> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CInputHostLayout *)operator new(0x158uLL, &std::nothrow);
  if ( v2 )
  {
    CInputHostLayout::CInputHostLayout(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&object, v3);
    ptr = object.ptr_;
    CanCastTo = CInputHostLayout::_InitializeComponent(object.ptr_);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = ptr;
        ptr->AddRef(ptr);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(ptr, v6, (void **)result);
        if ( CanCastTo == -2147467262 )
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>::CanCastTo(
                        &ptr->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IInputHostLayout,IInputHostManager>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager> >,
                        v8,
                        v9,
                        v10);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
