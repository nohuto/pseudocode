/*
 * XREFs of _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x1803A6358
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x1803A6880 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e0436_ea_1803A6880.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800351D4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800DCFC4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800DD020 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x1803A7ACC (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x1803A7E70 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     SwitchToModernApp @ 0x1803A87B4 (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_a7babc43414f5e59c0e3c34e043606a8_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  struct wil::details::IFailureCallback *v2; // rsi
  _DWORD *v4; // r8
  signed int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  signed int Error; // eax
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
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*(HWND *)a1) )
    {
      v7 = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v7 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1283LL,
          (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
          (const char *)(unsigned int)Error);
      if ( v7 < 0 )
        goto LABEL_18;
    }
    if ( IsIconic(*(HWND *)a1) )
    {
      if ( ShowWindowAsync(*(HWND *)a1, 4) )
      {
        v7 = 0;
      }
      else
      {
        v6 = ResultFromKnownLastError();
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 1291LL;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    v6 = SwitchToModernApp(a2);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1279LL;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v8,
        (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
LABEL_18:
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    v2,
    (unsigned int)v7);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  return (unsigned int)v7;
}
