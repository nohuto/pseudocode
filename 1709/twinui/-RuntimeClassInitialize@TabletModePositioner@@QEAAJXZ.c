/*
 * XREFs of ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x180054150
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AD650 (--$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180067490 (-AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180070C00 (-ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::RuntimeClassInitialize(TabletModePositioner *this)
{
  Microsoft::WRL::ComPtr<IAppLayoutCacheInternal> *p_m_layoutCache; // rbx
  IAppLayoutCacheInternal *ptr; // rcx
  int Instance; // edi
  IScreenManager *v5; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  CImmersiveShellComponent::ISC_SERVICE rgServices[3]; // [rsp+20h] [rbp-78h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  p_m_layoutCache = &this->m_layoutCache;
  ptr = this->m_layoutCache.ptr_;
  if ( ptr )
  {
    p_m_layoutCache->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = AppLayoutCache_CreateInstance((const _GUID *)ptr, (void **)&p_m_layoutCache->ptr_);
  if ( Instance < 0 )
  {
    v9 = 290;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  Instance = IUnknown_SetSite(p_m_layoutCache->ptr_, this);
  if ( Instance < 0 )
  {
    v9 = 291;
    goto LABEL_13;
  }
  v5 = this->m_screenManager.ptr_;
  if ( v5 )
  {
    this->m_screenManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  Instance = ScreenManager_CreateInstance((const _GUID *)v5, (void **)&this->m_screenManager.ptr_);
  if ( Instance < 0 )
  {
    v9 = 292;
    goto LABEL_13;
  }
  rgServices[0].punk = 0LL;
  rgServices[0].guidService = GUID_975d55f5_ce62_42c0_868a_eda817f3871e;
  *(_QWORD *)&rgServices[0].dwCookie = 0LL;
  rgServices[1].punk = 0LL;
  *(_QWORD *)&rgServices[1].dwCookie = 0LL;
  rgServices[2].punk = p_m_layoutCache->ptr_;
  rgServices[1].guidService = GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2;
  *(_QWORD *)&rgServices[2].dwCookie = 0LL;
  rgServices[2].guidService = GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0;
  v6 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
         rgServices,
         3u);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x12Cu, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v6);
  return v7;
}
