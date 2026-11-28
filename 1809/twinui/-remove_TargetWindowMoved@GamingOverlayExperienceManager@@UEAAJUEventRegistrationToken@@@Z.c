/*
 * XREFs of ?remove_TargetWindowMoved@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x18023F810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180192B50 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x180234D68 (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@I.c)
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x18023B8C4 (-StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::remove_TargetWindowMoved(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)&this[36];
  EnterCriticalSection((LPCRITICAL_SECTION)&this[36]);
  v5 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         this + 24,
         (struct IUnknown *)a2.value);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1826LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(this + 24) )
  {
    if ( this[27].Ptr )
    {
      v5 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(
             (GamingOverlayExperienceManager *)&this[-16],
             1);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 1830LL;
        goto LABEL_7;
      }
    }
  }
  v6 = 0;
LABEL_9:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v6;
}
