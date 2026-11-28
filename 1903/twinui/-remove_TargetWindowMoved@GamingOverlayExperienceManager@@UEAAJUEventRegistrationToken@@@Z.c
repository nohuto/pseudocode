/*
 * XREFs of ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1800AC4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x1800AC45C (-Remove@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@Gam_ea_1800AC45C.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1800AC56C (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@Ga_ea_1800AC56C.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x180256AB4 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::remove_TargetWindowMoved(
        GamingOverlayExperienceManager *this,
        EventRegistrationToken token)
{
  _RTL_CRITICAL_SECTION *p_OwningThread; // rsi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_OwningThread = (_RTL_CRITICAL_SECTION *)&this->m_cs.m_cs.OwningThread;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_cs.m_cs.OwningThread);
  v5 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->m_appFrameFactory,
         token);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 1828;
  }
  else
  {
    if ( Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->m_appFrameFactory)
      || !this->m_privilegedForegroundOperations.ptr_
      || (v5 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(
                 (GamingOverlayExperienceManager *)((char *)this - 128),
                 1),
          v6 = v5,
          v5 >= 0) )
    {
      v6 = 0;
      goto LABEL_5;
    }
    v8 = 1832;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v5);
LABEL_5:
  if ( p_OwningThread )
    LeaveCriticalSection(p_OwningThread);
  return v6;
}
