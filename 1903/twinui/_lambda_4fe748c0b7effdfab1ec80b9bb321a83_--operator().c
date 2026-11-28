/*
 * XREFs of _lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator() @ 0x18040C9A0
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb321a83__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x18040CF30 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_4fe748c0b7effdfab1ec80b9bb32_ea_18040CF30.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180154890 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18040E248 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z @ 0x18040E698 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBGJ@Z.c)
 *     SwitchToModernApp @ 0x18040F12C (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_4fe748c0b7effdfab1ec80b9bb321a83_::operator()(
        const wchar_t *pszAppUserModelId,
        const wchar_t *a2)
{
  MTCUITelemetry::MTCUIMetadataPressed *v2; // rbp
  __int64 v4; // r8
  unsigned int v6; // ebx
  HRESULT Error; // edi
  HRESULT v8; // eax
  HRESULT *v9; // r8
  HRESULT v10; // esi
  wil::ActivityThreadWatcher threadWatcher; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (MTCUITelemetry::MTCUIMetadataPressed *)(pszAppUserModelId + 4);
  v4 = *((_QWORD *)pszAppUserModelId + 7);
  if ( *(_DWORD *)v4 == 1 )
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      &threadWatcher,
      v2,
      (const wil::details::StoredCallContextInfo *)(v4 + 40));
  else
    wil::ActivityThreadWatcher::ActivityThreadWatcher(&threadWatcher);
  v6 = 0;
  Error = 0;
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*(HWND *)pszAppUserModelId) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( IsIconic(*(HWND *)pszAppUserModelId) )
      {
        if ( ShowWindowAsync(*(HWND *)pszAppUserModelId, 4) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
    }
  }
  else
  {
    v8 = SwitchToModernApp(a2);
    v10 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x500u, "shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v8);
    v6 = v10;
  }
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v2, v6, v9);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, a2, Error);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&threadWatcher);
  return v6;
}
