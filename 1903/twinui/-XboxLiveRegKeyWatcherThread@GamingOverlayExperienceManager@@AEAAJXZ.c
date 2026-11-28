/*
 * XREFs of ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1800A9514
 * Callers:
 *     ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1800A9490 (-StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z.c)
 * Callees:
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@$$T@Z @ 0x1800407AC (--$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAUIGa.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1800A96DC (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@I.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread(GamingOverlayExperienceManager *this)
{
  unsigned int Key; // eax
  char *EventW; // rax
  char *v4; // rdi
  unsigned int v5; // eax
  DWORD v6; // eax
  __int16 v7; // r8
  char v8; // bp
  unsigned int v9; // ebx
  void *retaddr; // [rsp+78h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > xboxLiveRegKey; // [rsp+88h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hRegKeyChangedEvent; // [rsp+90h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+98h] [rbp+20h]

  xboxLiveRegKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &xboxLiveRegKey,
    0LL);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\XboxLive",
          0,
          0LL,
          0,
          0x10u,
          0LL,
          &xboxLiveRegKey.m_ptr,
          0LL);
  if ( Key )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           0x528u,
           "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
           (const char *)Key);
  }
  else
  {
    while ( 1 )
    {
      EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
      v4 = EventW;
      hRegKeyChangedEvent.m_ptr = EventW;
      if ( (unsigned __int64)(EventW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        break;
      v5 = RegNotifyChangeKeyValue(xboxLiveRegKey.m_ptr, 1, 5u, EventW, 1);
      if ( v5 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               0x536u,
               "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               (const char *)v5);
        goto LABEL_22;
      }
      v6 = WaitForSingleObject(v4, 0x1388u);
      v8 = 0;
      if ( v6 )
      {
        if ( v6 != 258 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            0x548u,
            "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp");
          v8 = 1;
        }
      }
      else
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<GamingOverlayExperienceManager *,std::nullptr_t>(
          &this->m_xboxLiveKeyChangedEventSource,
          this,
          v7);
      }
      EnterCriticalSection(&this->m_xboxLiveKeyChangedCS.m_cs);
      lock.m_ptr = &this->m_xboxLiveKeyChangedCS.m_cs;
      if ( v8
        || !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize(&this->m_xboxLiveKeyChangedEventSource) )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &this->m_hXboxLiveRegKeyWatcherThread,
          0LL);
        if ( this != (GamingOverlayExperienceManager *)-464LL )
          LeaveCriticalSection(&this->m_xboxLiveKeyChangedCS.m_cs);
        CloseHandle(v4);
        v9 = 0;
        goto LABEL_15;
      }
      if ( this != (GamingOverlayExperienceManager *)-464LL )
        LeaveCriticalSection(&this->m_xboxLiveKeyChangedCS.m_cs);
      CloseHandle(v4);
    }
    v9 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x52Eu,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
LABEL_22:
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v4);
  }
LABEL_15:
  if ( xboxLiveRegKey.m_ptr )
    RegCloseKey(xboxLiveRegKey.m_ptr);
  return v9;
}
