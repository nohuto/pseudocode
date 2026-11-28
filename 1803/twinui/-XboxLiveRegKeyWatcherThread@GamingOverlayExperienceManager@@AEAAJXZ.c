/*
 * XREFs of ?XboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1801CDBF8
 * Callers:
 *     ?StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z @ 0x1801CCF20 (-StaticXboxLiveRegKeyWatcherThread@GamingOverlayExperienceManager@@CAKPEAX@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18000B888 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVGamingOverlayExperienceManager@@$$T@Z @ 0x1801C5B2C (--$InvokeAll@PEAVGamingOverlayExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAUIGa.c)
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ @ 0x1801CA03C (-GetSize@-$EventSource@U-$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@I.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GamingOverlayExperienceManager::XboxLiveRegKeyWatcherThread(GamingOverlayExperienceManager *this)
{
  unsigned __int32 v2; // eax
  unsigned int v3; // edi
  char *EventW; // rax
  char *v5; // rbx
  unsigned __int32 v6; // eax
  DWORD v7; // eax
  const char *v8; // r9
  char v9; // bp
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HKEY hKey; // [rsp+88h] [rbp+10h] BYREF
  char *v13; // [rsp+90h] [rbp+18h]
  char *v14; // [rsp+98h] [rbp+20h]

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v2 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\XboxLive", 0, 0LL, 0, 0x10u, 0LL, &hKey, 0LL);
  if ( v2 )
  {
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x364,
           (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
           (const char *)v2);
  }
  else
  {
    while ( 1 )
    {
      EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
      v5 = EventW;
      v13 = EventW;
      if ( (unsigned __int64)(EventW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        break;
      v6 = RegNotifyChangeKeyValue(hKey, 1, 5u, EventW, 1);
      if ( v6 )
      {
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x372,
               (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               (const char *)v6);
        goto LABEL_23;
      }
      v7 = WaitForSingleObject(v5, 0x1388u);
      v9 = 0;
      if ( v7 )
      {
        if ( v7 != 258 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x384,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            v8);
          v9 = 1;
        }
      }
      else
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<GamingOverlayExperienceManager *,std::nullptr_t>(
          (__int64)this + 504,
          (__int64)this);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 464));
      v14 = (char *)this + 464;
      if ( v9
        || !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)this + 63) )
      {
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 66,
          0LL);
        if ( this != (GamingOverlayExperienceManager *)-464LL )
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 464));
        if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v5);
        v3 = 0;
        goto LABEL_25;
      }
      if ( this != (GamingOverlayExperienceManager *)-464LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 464));
      if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v5);
    }
    v3 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      874LL,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
LABEL_23:
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
LABEL_25:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
