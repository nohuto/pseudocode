/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180118070
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x180117404 (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180117F4C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180117F4C.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180118478 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  int CanCastTo; // ebx
  AgileGitPtr *p_gpExecBroker; // rbp
  AgileReferenceOptions v8; // edx
  const _GUID *v9; // rcx
  void *v10; // r8
  const _GUID *v11; // rcx
  __int64 v12; // r8
  bool *v13; // r9
  Microsoft::WRL::ComPtr<CActionExecutionBroker> spExecBroker; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  if ( !pUnkOuter )
  {
    p_gpExecBroker = &this->_gpExecBroker;
    if ( this->_gpExecBroker.m_agileRef.ptr_ )
      return (unsigned int)Microsoft::WRL::AgileRef::InternalResolve(&this->_gpExecBroker.m_agileRef, riid, ppvObject);
    spExecBroker.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spExecBroker);
    CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(&spExecBroker.ptr_);
    if ( CanCastTo >= 0 )
    {
      CanCastTo = AgileGitPtr::Initialize(
                    p_gpExecBroker,
                    v8,
                    &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                    (IUnknown *)((__int64)&spExecBroker.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite> & -(__int64)(spExecBroker.ptr_ != 0LL)));
      if ( CanCastTo >= 0 )
      {
        *ppvObject = 0LL;
        if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *ppvObject = v10;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
          CanCastTo = 0;
          goto LABEL_14;
        }
        if ( InlineIsEqualGUID(v11, &GUID_515fed51_6f4d_45cb_845f_148f7765e829) )
        {
          *ppvObject = (void *)v12;
          CanCastTo = 0;
LABEL_12:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
          goto LABEL_14;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite> *)(v12 + 8),
                      riid,
                      ppvObject,
                      v13);
        if ( CanCastTo >= 0 )
          goto LABEL_12;
      }
    }
LABEL_14:
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&spExecBroker);
    return (unsigned int)CanCastTo;
  }
  return (unsigned int)-2147221232;
}
