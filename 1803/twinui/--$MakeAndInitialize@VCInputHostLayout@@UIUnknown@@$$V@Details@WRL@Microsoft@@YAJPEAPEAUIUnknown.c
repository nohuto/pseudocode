/*
 * XREFs of ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18020E6F8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18020ECF0 (-CreateInstance@-$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001798C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFt_ea_18001798C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18020E88C (--0CInputHostLayout@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x18020ECB8 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18020F028 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitializeComponent@CInputHostLayout@@IEAAJXZ @ 0x18020F2AC (-_InitializeComponent@CInputHostLayout@@IEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown,>(_QWORD *a1)
{
  CInputHostLayout *v2; // rax
  int v3; // ebx
  CInputHostLayout *v4; // rax
  PVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CInputHostLayout *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CInputHostLayout::CInputHostLayout(v2);
    pv = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&pv, v4);
    v3 = CInputHostLayout::_InitializeComponent(pv);
    if ( v3 >= 0 )
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>>(
             (__int64)pv,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&pv);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
