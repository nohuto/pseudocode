/*
 * XREFs of ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x1802C9D28
 * Callers:
 *     _lambda_d225982f444d2fa15dc0791d75c09bdc_::operator() @ 0x1802C8EF0 (_lambda_d225982f444d2fa15dc0791d75c09bdc_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_30b64f0969689edfd9fb5a31c26797d5_::operator() @ 0x1802C8D28 (_lambda_30b64f0969689edfd9fb5a31c26797d5_--operator().c)
 *     ?DeliverChainLinkEventInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAXW4ChainLinkEventTypeInternal@12345@@Z @ 0x1802CA700 (-DeliverChainLinkEventInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        IUnknown *objectToAppendTo)
{
  _RTL_SRWLOCK *v4; // rbx
  HRESULT v5; // eax
  int v6; // edi
  _RTL_SRWLOCK *v7; // rbx
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Myfirst; // rax
  __int64 v12; // rcx
  int v13; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  wil::details::ScopeExitFn<<lambda_30b64f0969689edfd9fb5a31c26797d5> > cleanupChain; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Windows::Internal::Shell::Chaining::ChainLinkType type; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> linkToAppendTo; // [rsp+68h] [rbp+28h] BYREF

  v4 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v4);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  linkToAppendTo.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&linkToAppendTo);
  v5 = objectToAppendTo->QueryInterface(
         objectToAppendTo,
         &GUID_602076f4_9793_429d_a999_f951052e28e9,
         (void **)&linkToAppendTo);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1A6u, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", v5);
    goto LABEL_20;
  }
  v6 = linkToAppendTo.ptr_->AppendChainLink(linkToAppendTo.ptr_, this);
  if ( v6 < 0 )
    goto LABEL_20;
  cleanupChain.m_exitFunctor.__this = this;
  cleanupChain.m_exitFunctor.linkToAppendTo = &linkToAppendTo;
  v7 = (_RTL_SRWLOCK *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  AcquireSRWLockExclusive(v7);
  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(v9, v8, v10);
  Myfirst = this->m_nextLinks._Myfirst;
  v12 = this->m_nextLinks._Mylast - Myfirst;
  if ( v12 )
  {
    type = ChainLinkType_Single;
    v13 = Myfirst[v12 - 1].ptr_->get_Type(Myfirst[v12 - 1].ptr_, &type);
    v6 = v13;
    if ( v13 < 0 )
    {
      v14 = v13;
      v15 = 451;
LABEL_14:
      wil::details::in1diag3::Return_Hr(retaddr, v15, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", v14);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
      cleanupChain.m_shouldRun = 0;
      lambda_30b64f0969689edfd9fb5a31c26797d5_::operator()(&cleanupChain);
      goto LABEL_20;
    }
    if ( type == ChainLinkType_Single )
    {
      v15 = 452;
LABEL_13:
      v6 = -2147024811;
      v14 = -2147024811;
      goto LABEL_14;
    }
  }
  if ( this->m_prev.ptr_ )
  {
    v15 = 460;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->m_prev,
    (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&linkToAppendTo);
  ++this->m_versionIndex;
  this->m_prevChanged = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::DeliverChainLinkEventInternal(this, PrevAdded);
  v6 = 0;
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&linkToAppendTo);
  return (unsigned int)v6;
}
