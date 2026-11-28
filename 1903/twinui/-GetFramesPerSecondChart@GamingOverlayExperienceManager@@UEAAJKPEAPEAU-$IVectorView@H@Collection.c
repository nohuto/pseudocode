/*
 * XREFs of ?GetFramesPerSecondChart@GamingOverlayExperienceManager@@UEAAJKPEAPEAU?$IVectorView@H@Collections@Foundation@Windows@@@Z @ 0x18024F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C80C (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ??$Make@V?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@H@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@5678@@Z @ 0x180249AE8 (--$Make@V-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?GetView@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@H@345@@Z @ 0x180251960 (-GetView@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?InsertAtInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJIH_N@Z @ 0x180252290 (-InsertAtInternal@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Window.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180256288 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetFramesPerSecondChart(
        GamingOverlayExperienceManager *this,
        unsigned int dwProcessId,
        Windows::Foundation::Collections::IVectorView<int> **chartValues)
{
  bool v5; // zf
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int> *v6; // rdx
  Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> >::permission *v7; // r8
  Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > *ptr; // rdi
  _RTL_CRITICAL_SECTION *p_m_xboxLiveKeyChangedEventSource; // rbp
  int *DebugInfo; // rbx
  int *v11; // r14
  HRESULT v12; // eax
  unsigned int v13; // esi
  int View; // eax
  HRESULT v15; // r9d
  unsigned int v16; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,0> > resultVector; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0> > > result; // [rsp+68h] [rbp+20h] BYREF

  if ( dwProcessId != LODWORD(this->m_xboxLiveKeyChangedCS.m_cs.LockSemaphore)
    || !BYTE4(this->m_xboxLiveKeyChangedCS.m_cs.LockSemaphore) )
  {
    v5 = *(_QWORD *)&this->m_targetWindowContextMap._Max_bucket_size == 0LL;
    LODWORD(this->m_xboxLiveKeyChangedCS.m_cs.LockSemaphore) = dwProcessId;
    if ( v5 )
      GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  }
  resultVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,0> > *)&resultVector);
  resultVector.ptr_ = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int> const &,Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::permission>(
    &result,
    v6,
    v7);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    p_m_xboxLiveKeyChangedEventSource = (_RTL_CRITICAL_SECTION *)&this->m_xboxLiveKeyChangedEventSource;
    resultVector.ptr_ = (Windows::Foundation::Collections::Internal::AgileVector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,0> *)result.ptr_;
    EnterCriticalSection((LPCRITICAL_SECTION)&this->m_xboxLiveKeyChangedEventSource);
    DebugInfo = (int *)this->m_displaySizeChangedCS.m_cs.DebugInfo;
    v11 = *(int **)&this->m_displaySizeChangedCS.m_cs.LockCount;
    while ( DebugInfo != v11 )
    {
      v12 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
              ptr,
              0,
              *DebugInfo,
              1);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x851u,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v12);
        if ( p_m_xboxLiveKeyChangedEventSource )
          LeaveCriticalSection(p_m_xboxLiveKeyChangedEventSource);
        goto LABEL_19;
      }
      ++DebugInfo;
    }
    if ( p_m_xboxLiveKeyChangedEventSource )
      LeaveCriticalSection(p_m_xboxLiveKeyChangedEventSource);
    View = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::GetView(
             ptr,
             chartValues);
    v13 = View;
    if ( View < 0 )
    {
      v15 = View;
      v16 = 2133;
      goto LABEL_18;
    }
    v13 = 0;
  }
  else
  {
    v13 = -2147024882;
    v16 = 2123;
    v15 = -2147024882;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v15);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,0> > *)&resultVector);
  return v13;
}
