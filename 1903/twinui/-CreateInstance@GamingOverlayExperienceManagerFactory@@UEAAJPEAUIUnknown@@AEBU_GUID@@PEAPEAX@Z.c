/*
 * XREFs of ?CreateInstance@GamingOverlayExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002CDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGamingOverlayExperienceManager@@@Z @ 0x18002CE80 (--$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_18002FD30.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18024DAD4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_18024DAD4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManagerFactory::CreateInstance(
        GamingOverlayExperienceManagerFactory *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  int v6; // eax
  int CanCastTo; // edi
  GamingOverlayExperienceManager *ptr; // rbx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  const _GUID *v12; // rdx
  const _GUID *v13; // rcx
  bool *v14; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<GamingOverlayExperienceManager> manager; // [rsp+48h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  if ( pUnkOuter )
    return 2147746064LL;
  manager.ptr_ = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<GamingOverlayExperienceManager,GamingOverlayExperienceManager,>(&manager.ptr_);
  CanCastTo = v6;
  ptr = manager.ptr_;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 3043;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v10);
    goto LABEL_6;
  }
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(riid, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *ppvObject = ptr;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v13, v12) )
  {
    *ppvObject = ptr;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::CanCastTo(
                  &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,
                  riid,
                  ppvObject,
                  v14);
    if ( CanCastTo < 0 )
      goto LABEL_5;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
LABEL_5:
  if ( CanCastTo < 0 )
  {
    v10 = CanCastTo;
    v11 = 3044;
    goto LABEL_17;
  }
LABEL_6:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(ptr);
  return (unsigned int)CanCastTo;
}
