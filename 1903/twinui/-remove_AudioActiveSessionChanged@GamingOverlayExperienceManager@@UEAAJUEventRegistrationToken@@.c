/*
 * XREFs of ?remove_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800AC45C (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@Gam_ea_1800AC45C.c)
 *     ?DeInit@AppList@GamingAudio@@QEAAXXZ @ 0x18025B710 (-DeInit@AppList@GamingAudio@@QEAAXXZ.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::remove_AudioActiveSessionChanged(
        GamingOverlayExperienceManager *this,
        EventRegistrationToken token)
{
  unsigned __int64 *p_SpinCount; // rsi
  std::atomic<double> *p_m_totalMemoryGb; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  GamingAudio::AppList *LockSemaphore; // rcx
  __int64 v10; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp+8h] BYREF

  p_SpinCount = &this->m_cpuCS.m_cs.SpinCount;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_cpuCS.m_cs.SpinCount);
  p_m_totalMemoryGb = &this->m_totalMemoryGb;
  v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->m_totalMemoryGb,
         token);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x95Au,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v6);
  }
  else
  {
    if ( !*(_QWORD *)&p_m_totalMemoryGb->_My_val
      || ((Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)&this->m_stopPerfThread),
           *(_QWORD *)&p_m_totalMemoryGb->_My_val)
        ? (v10 = (__int64)(*(_QWORD *)(*(_QWORD *)&p_m_totalMemoryGb->_My_val + 24LL)
                         - *(_QWORD *)(*(_QWORD *)&p_m_totalMemoryGb->_My_val + 16LL)) >> 3)
        : (v10 = 0LL),
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result),
          !v10) )
    {
      LockSemaphore = (GamingAudio::AppList *)this->m_cpuCS.m_cs.LockSemaphore;
      if ( LockSemaphore )
      {
        GamingAudio::AppList::DeInit(LockSemaphore);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_cpuCS.m_cs.LockSemaphore);
      }
    }
    v7 = 0;
  }
  if ( p_SpinCount )
    LeaveCriticalSection((LPCRITICAL_SECTION)p_SpinCount);
  return v7;
}
