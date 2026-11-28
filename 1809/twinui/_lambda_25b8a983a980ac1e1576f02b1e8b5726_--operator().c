/*
 * XREFs of _lambda_25b8a983a980ac1e1576f02b1e8b5726_::operator() @ 0x1803E8A9C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_25b8a983a980ac1e1576f02b1e8b5726__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x1803E9020 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_25b8a983a980ac1e1576f02b1e8b_ea_1803E9020.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180052400 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180135308 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180135368 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180136AC8 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1803EA068 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x1803EA444 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     SwitchToModernApp @ 0x1803EADDC (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_25b8a983a980ac1e1576f02b1e8b5726_::operator()(__int64 a1, char *a2)
{
  struct wil::details::IFailureCallback *v2; // rbp
  _DWORD *v4; // r8
  unsigned int v6; // ebx
  signed int Error; // edi
  int v8; // eax
  int v9; // esi
  LPVOID v11[10]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (struct wil::details::IFailureCallback *)(a1 + 8);
  v4 = *(_DWORD **)(a1 + 56);
  if ( *v4 == 1 )
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v11,
      v2,
      (const struct wil::details::StoredCallContextInfo *)(v4 + 10));
  else
    wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  v6 = 0;
  Error = 0;
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*(HWND *)a1) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( IsIconic(*(HWND *)a1) )
      {
        if ( ShowWindowAsync(*(HWND *)a1, 4) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
  }
  else
  {
    v8 = SwitchToModernApp(a2);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x500,
        (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        (const char *)(unsigned int)v8);
    v6 = v9;
  }
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v2, v6);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, (const unsigned __int16 *)a2, Error);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  return v6;
}
