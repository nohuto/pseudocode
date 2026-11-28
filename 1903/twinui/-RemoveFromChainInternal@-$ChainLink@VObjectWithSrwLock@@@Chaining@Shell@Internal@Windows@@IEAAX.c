/*
 * XREFs of ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802CE524
 * Callers:
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802CE400 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180012F04 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802C9A18 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x1802C9A88 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@_ea_1802C9A88.c)
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainInternal(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier *notifier,
        unsigned __int64 a3)
{
  wil::ReportingKind v5; // edx
  bool v6; // cl
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *Mylast; // rsi
  ISplashScreen **Myfirst; // rbx
  ISplashScreen *ptr; // r8
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *v10; // rbp
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *v11; // rbx

  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(
    (bool)this,
    (wil::ReportingKind)notifier,
    a3);
  Mylast = this->m_nextLinks._Mylast;
  Myfirst = (ISplashScreen **)this->m_nextLinks._Myfirst;
  if ( ((char *)Mylast - (char *)Myfirst) >> 3 )
  {
    while ( Myfirst != (ISplashScreen **)Mylast )
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        notifier,
        this,
        *Myfirst++,
        (ISplashScreen *)this,
        ChainLinkEventType_PreviousRemoved);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      notifier,
      this,
      SuccessorChanged);
  }
  ptr = (ISplashScreen *)this->m_prev.ptr_;
  if ( ptr )
  {
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      notifier,
      this,
      ptr,
      (ISplashScreen *)this,
      ChainLinkEventType_NextRemoved);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      notifier,
      this,
      PrevRemoved);
    ++this->m_versionIndex;
    this->m_prevChanged = 1;
  }
  wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService(v6, v5, (unsigned __int64)ptr);
  v10 = this->m_nextLinks._Mylast;
  v11 = this->m_nextLinks._Myfirst;
  if ( v11 != v10 )
  {
    do
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v11++);
    while ( v11 != v10 );
    v11 = this->m_nextLinks._Myfirst;
  }
  this->m_nextLinks._Mylast = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_prev);
}
