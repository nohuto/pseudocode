/*
 * XREFs of ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z @ 0x1802C9BFC
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802C9AE0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802C9A18 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802D4E84 (-_Reserve@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$all.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLinkInternal(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        ISplashScreen *link,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *notifier)
{
  unsigned __int64 v6; // rdx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Myfirst; // rbx
  __int64 v8; // rcx
  HRESULT v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Mylast; // rbp
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *v13; // rcx
  ISplashScreen *ptr; // r8
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Shell::Chaining::ChainLinkType type; // [rsp+68h] [rbp+20h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)link,
    (unsigned __int64)notifier);
  Myfirst = this->m_nextLinks._Myfirst;
  v8 = this->m_nextLinks._Mylast - Myfirst;
  if ( v8 )
  {
    type = ChainLinkType_Single;
    v9 = Myfirst[v8 - 1].ptr_->get_Type(Myfirst[v8 - 1].ptr_, &type);
    if ( v9 < 0 )
    {
      v10 = 317;
LABEL_4:
      wil::details::in1diag3::Return_Hr(retaddr, v10, "internal\\onecoreuapshell\\inc\\chaininghelpers.h", v9);
      return (unsigned int)v9;
    }
    if ( type == ChainLinkType_Single )
    {
      v9 = -2147024811;
      v10 = 318;
      goto LABEL_4;
    }
    Myfirst = this->m_nextLinks._Myfirst;
  }
  Mylast = this->m_nextLinks._Mylast;
  while ( Myfirst != Mylast && !(unsigned int)SHIsSameObject(Myfirst->ptr_, link) )
    ++Myfirst;
  if ( Myfirst != this->m_nextLinks._Mylast )
  {
    v9 = -2147024811;
    v10 = 327;
    goto LABEL_4;
  }
  v13 = this->m_nextLinks._Mylast;
  if ( v13 == this->m_nextLinks._Myend )
  {
    std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::_Reserve(
      &this->m_nextLinks,
      v6);
    v13 = this->m_nextLinks._Mylast;
  }
  v13->ptr_ = (Windows::Internal::Shell::Chaining::IChainLink *)link;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)v13);
  ++this->m_nextLinks._Mylast;
  ptr = (ISplashScreen *)this->m_prev.ptr_;
  if ( ptr )
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      notifier,
      this,
      ptr,
      link,
      ChainLinkEventType_SuccessorChanged);
  ++this->m_versionIndex;
  return 0LL;
}
