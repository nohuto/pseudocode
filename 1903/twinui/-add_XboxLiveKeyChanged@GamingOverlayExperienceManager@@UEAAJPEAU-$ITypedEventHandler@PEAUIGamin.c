/*
 * XREFs of ?add_XboxLiveKeyChanged@GamingOverlayExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800A9390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1800A96DC (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@I.c)
 *     ?Add@?$AgileEventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800A9850 (-Add@-$AgileEventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::add_XboxLiveKeyChanged(
        GamingOverlayExperienceManager *this,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *> *handler,
        EventRegistrationToken *token)
{
  _RTL_CRITICAL_SECTION *p_addRemoveLock; // rsi
  int v7; // eax
  int LastError; // ebx
  unsigned int v10; // edx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !handler )
  {
    v10 = 2725;
LABEL_15:
    LastError = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
    return (unsigned int)LastError;
  }
  if ( !token )
  {
    v10 = 2726;
    goto LABEL_15;
  }
  p_addRemoveLock = (_RTL_CRITICAL_SECTION *)&this->m_targetWindowMovedEventSource.addRemoveLock_;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->m_targetWindowMovedEventSource.addRemoveLock_);
  v7 = Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
         (Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->m_targetWindowContextMap._Vec._Mylast,
         handler,
         token);
  LastError = v7;
  if ( v7 < 0 )
  {
    v11 = v7;
    v12 = 2729;
  }
  else
  {
    if ( Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->m_targetWindowContextMap._Vec._Mylast) != 1
      || this->m_targetWindowContextMap._Maxidx
      || (!SHCreateThreadWithHandle(
             GamingOverlayExperienceManager::StaticXboxLiveRegKeyWatcherThread,
             &this[-1].m_audioActiveSessionChangedEventSource,
             0x1000u,
             0LL,
             (HANDLE *)&this->m_targetWindowContextMap._Maxidx)
        ? (LastError = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         0x567u,
                         "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp"))
        : (LastError = 0),
          LastError >= 0) )
    {
      LastError = 0;
      goto LABEL_10;
    }
    v11 = LastError;
    v12 = 2733;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v11);
LABEL_10:
  if ( p_addRemoveLock )
    LeaveCriticalSection(p_addRemoveLock);
  return (unsigned int)LastError;
}
