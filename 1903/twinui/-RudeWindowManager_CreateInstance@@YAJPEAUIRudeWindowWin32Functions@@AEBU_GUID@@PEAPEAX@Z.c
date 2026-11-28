/*
 * XREFs of ?RudeWindowManager_CreateInstance@@YAJPEAUIRudeWindowWin32Functions@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A904
 * Callers:
 *     ?CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003A8E0 (-CreateInstance@RudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800315DC (-InternalRelease@-$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YAJPEAPEAVCRudeWindowManager@@AEAPEAUIRudeWindowWin32Functions@@@Z @ 0x18003A9B4 (--$MakeAndInitialize@VCRudeWindowManager@@V1@AEAPEAUIRudeWindowWin32Functions@@@Details@WRL@Micr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180365044 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_180365044.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RudeWindowManager_CreateInstance(IRudeWindowWin32Functions *riid, const _GUID *ppv, void **win32)
{
  int v5; // eax
  int CanCastTo; // ebx
  int IsEqualGUID; // eax
  bool *v8; // r9
  CRudeWindowManager *ptr; // rcx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  IRudeWindowWin32Functions *win32a[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<CRudeWindowManager> result; // [rsp+50h] [rbp+18h] BYREF

  win32a[1] = (IRudeWindowWin32Functions *)-2LL;
  win32a[0] = &RudeWindowWin32Functions::s_instance;
  *win32 = 0LL;
  result.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&result);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>(
         &result.ptr_,
         win32a);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v11 = v5;
    v12 = 127;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp", v11);
    goto LABEL_5;
  }
  *win32 = 0LL;
  IsEqualGUID = InlineIsEqualGUID(ppv, &GUID_00000000_0000_0000_c000_000000000046);
  ptr = result.ptr_;
  if ( IsEqualGUID )
  {
    *win32 = result.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::CanCastTo(
                  result.ptr_,
                  ppv,
                  win32,
                  v8);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*win32 + 8LL))(*win32);
  }
  if ( CanCastTo < 0 )
  {
    v11 = CanCastTo;
    v12 = 128;
    goto LABEL_10;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(&result);
  return (unsigned int)CanCastTo;
}
