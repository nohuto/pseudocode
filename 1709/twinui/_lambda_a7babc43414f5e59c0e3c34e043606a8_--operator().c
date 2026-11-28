/*
 * XREFs of _lambda_a7babc43414f5e59c0e3c34e043606a8_::operator() @ 0x18046BD84
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x18046C240 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e0436_ea_18046C240.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801A0404 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z @ 0x18046D564 (-SetStopResult@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x18046D908 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     SwitchToModernApp @ 0x18046E240 (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_a7babc43414f5e59c0e3c34e043606a8_::operator()(
        const wchar_t *pszAppUserModelId,
        const wchar_t *a2)
{
  MTCUITelemetry::MTCUIMetadataPressed *v2; // rsi
  __int64 v4; // r8
  HRESULT v6; // eax
  HRESULT *v7; // r8
  HRESULT v8; // ebx
  unsigned int v9; // edx
  HRESULT Error; // eax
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
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*(HWND *)pszAppUserModelId) )
    {
      v8 = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v8 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x503u,
          "shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
          Error);
      if ( v8 < 0 )
        goto LABEL_18;
    }
    if ( IsIconic(*(HWND *)pszAppUserModelId) )
    {
      if ( ShowWindowAsync(*(HWND *)pszAppUserModelId, 4) )
      {
        v8 = 0;
      }
      else
      {
        v6 = ResultFromKnownLastError();
        v8 = v6;
        if ( v6 < 0 )
        {
          v9 = 1291;
          goto LABEL_17;
        }
      }
    }
  }
  else
  {
    v6 = SwitchToModernApp(a2);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 1279;
LABEL_17:
      wil::details::in1diag3::_Log_Hr(retaddr, v9, "shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp", v6);
    }
  }
LABEL_18:
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(v2, v8, v7);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&threadWatcher);
  return (unsigned int)v8;
}
