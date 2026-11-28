/*
 * XREFs of ?remove_DisplaySizeChanged@GamingOverlayExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1801CEF90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180164F58 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::remove_DisplaySizeChanged(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)&this[51];
  EnterCriticalSection((LPCRITICAL_SECTION)&this[51]);
  v5 = Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
         this + 56,
         (struct IUnknown *)a2.value);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1576LL,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  if ( v2 )
    LeaveCriticalSection(v2);
  return v6;
}
