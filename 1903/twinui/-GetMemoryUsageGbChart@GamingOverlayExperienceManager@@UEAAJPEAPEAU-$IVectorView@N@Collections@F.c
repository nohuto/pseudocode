/*
 * XREFs of ?GetMemoryUsageGbChart@GamingOverlayExperienceManager@@UEAAJPEAPEAU?$IVectorView@N@Collections@Foundation@Windows@@PEAN@Z @ 0x180250840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileVector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18015C80C (-InternalRelease@-$ComPtr@V-$AgileVector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@.c)
 *     ??$Make@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@N@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@5678@@Z @ 0x180249BD4 (--$Make@V-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?GetView@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@N@345@@Z @ 0x180251A20 (-GetView@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 *     ?InsertAtInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AEAAJIN_N@Z @ 0x180252444 (-InsertAtInternal@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Window.c)
 *     ?StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180256288 (-StartPerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetMemoryUsageGbChart(
        GamingOverlayExperienceManager *this,
        Windows::Foundation::Collections::IVectorView<double> **usedValues,
        long double *fTotal)
{
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double> *v6; // rdx
  Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> >::permission *v7; // r8
  Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > *ptr; // rbx
  long double *p_Type; // rdi
  long double *v10; // r15
  HRESULT v11; // eax
  unsigned int v12; // ebp
  int View; // eax
  HRESULT v14; // r9d
  unsigned int v15; // edx
  void *LockSemaphore; // rax
  void *v17; // rtt
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,0> > resultVector; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0> > > result; // [rsp+78h] [rbp+20h] BYREF

  if ( !*(_QWORD *)&this->m_targetWindowContextMap._Max_bucket_size )
    GamingOverlayExperienceManager::StartPerfDataCollectionThread((GamingOverlayExperienceManager *)((char *)this - 128));
  resultVector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease(&resultVector);
  resultVector.ptr_ = 0LL;
  Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double> const &,Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::permission>(
    &result,
    v6,
    v7);
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    resultVector.ptr_ = (Windows::Foundation::Collections::Internal::AgileVector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,0> *)result.ptr_;
    EnterCriticalSection((LPCRITICAL_SECTION)&this->m_dedicatedGpuAdapterMemoryChart);
    p_Type = (long double *)&this->m_cpuCS.m_cs.DebugInfo->Type;
    v10 = *(long double **)&this->m_cpuCS.m_cs.LockCount;
    while ( p_Type != v10 )
    {
      v11 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::InsertAtInternal(
              ptr,
              0,
              *p_Type,
              1);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x8CBu,
          "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          v11);
        if ( this != (GamingOverlayExperienceManager *)-792LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_dedicatedGpuAdapterMemoryChart);
        goto LABEL_19;
      }
      ++p_Type;
    }
    if ( this != (GamingOverlayExperienceManager *)-792LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)&this->m_dedicatedGpuAdapterMemoryChart);
    View = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::GetView(
             ptr,
             usedValues);
    v12 = View;
    if ( View < 0 )
    {
      v14 = View;
      v15 = 2255;
      goto LABEL_18;
    }
    _m_prefetchw(&this->m_gpuCS.m_cs.LockSemaphore);
    LockSemaphore = this->m_gpuCS.m_cs.LockSemaphore;
    do
    {
      v17 = LockSemaphore;
      LockSemaphore = (void *)_InterlockedCompareExchange64(
                                (volatile signed __int64 *)&this->m_gpuCS.m_cs.LockSemaphore,
                                (signed __int64)LockSemaphore,
                                (signed __int64)LockSemaphore);
    }
    while ( v17 != LockSemaphore );
    *(_QWORD *)fTotal = LockSemaphore;
    v12 = 0;
  }
  else
  {
    v12 = -2147024882;
    v15 = 2245;
    v14 = -2147024882;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v14);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileVector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,0>>::InternalRelease(&resultVector);
  return v12;
}
