/*
 * XREFs of _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x180411B88
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x180412120 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb32_ea_180412120.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003FDB0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180154AF4 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x180413438 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x180413888 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     SwitchToModernApp @ 0x18041431C (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator()(__int64 a1, char *a2)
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
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v2, v6);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, (const unsigned __int16 *)a2, Error);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  return v6;
}
