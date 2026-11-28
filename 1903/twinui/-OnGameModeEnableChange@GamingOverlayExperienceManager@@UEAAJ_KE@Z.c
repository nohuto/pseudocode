/*
 * XREFs of ?OnGameModeEnableChange@GamingOverlayExperienceManager@@UEAAJ_KE@Z @ 0x180252CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::OnGameModeEnableChange(
        GamingOverlayExperienceManager *this,
        unsigned __int64 targetWindow,
        unsigned __int8 isGameModeOn)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdx
  Microsoft::WRL::AgileEventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<-2> > *p_m_audioActiveSessionChangedEventSource; // r9
  signed __int64 Ptr; // rax
  signed __int64 v10; // rtt
  const char *v12; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = operator new(0x18uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    p_m_audioActiveSessionChangedEventSource = &this[-1].m_audioActiveSessionChangedEventSource;
    *v6 = (char *)this - 128;
    if ( this != (GamingOverlayExperienceManager *)128 )
    {
      Ptr = (signed __int64)p_m_audioActiveSessionChangedEventSource[7].addRemoveLock_.SRWLock_.Ptr;
      while ( Ptr >= 0 )
      {
        v10 = Ptr;
        Ptr = _InterlockedCompareExchange64(
                (volatile signed __int64 *)&p_m_audioActiveSessionChangedEventSource[7].addRemoveLock_,
                Ptr + 1,
                Ptr);
        if ( v10 == Ptr )
          goto LABEL_8;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * Ptr + 16));
    }
LABEL_8:
    v7[1] = targetWindow;
    *((_BYTE *)v7 + 16) = isGameModeOn;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    if ( (unsigned int)SHQueueUserWorkItem(
                         GamingOverlayExperienceManager::StaticNotifyBcastDvrOfGameModeChange,
                         v7,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         16) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x75Bu,
               "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x752u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147024882);
    return 2147942414LL;
  }
}
