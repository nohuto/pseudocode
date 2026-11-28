/*
 * XREFs of ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18013BB20
 * Callers:
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18013BD40 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18013CCF0 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013D6B8 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013F3B0 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18000E8F8 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x18004B064 (-RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x18005B19C (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

void __fastcall wil::details::ReportFeatureError(
        wil::details *this,
        __int64 a2,
        struct wil::ThreadErrorContext *a3,
        const struct wil::FailureInfo *a4)
{
  int v4; // esi
  wil::details_abi::ThreadLocalData *v6; // rcx
  char LastError; // al
  DWORD CurrentThreadId; // eax
  __int64 v10; // rdx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  wil::details_abi::ThreadLocalData *v12; // rcx
  unsigned int v13[12]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v14; // [rsp+50h] [rbp-68h]
  int v15; // [rsp+58h] [rbp-60h]
  __int64 v16; // [rsp+A0h] [rbp-18h]

  v4 = (int)this;
  v6 = *(wil::details_abi::ThreadLocalData **)a2;
  if ( *(_QWORD *)a2 && *((_QWORD *)v6 + 3) )
    LastError = wil::details_abi::ThreadLocalData::GetLastError(
                  v6,
                  (struct wil::FailureInfo *)v13,
                  *(_DWORD *)(a2 + 8),
                  v4);
  else
    LastError = 0;
  if ( !LastError )
  {
    memset_0(v13, 0, 0x90uLL);
    v15 = *((unsigned __int16 *)a4 + 12);
    v14 = *((_QWORD *)a4 + 1);
    v16 = *(_QWORD *)a4;
    v13[1] = v4;
    CurrentThreadId = GetCurrentThreadId();
    if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
    {
      if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
      {
        `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
        ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL, v10);
        if ( ThreadLocalDataCache )
          wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, (const struct wil::FailureInfo *)v13);
        `wil::SetLastError'::`2'::lastThread = 0;
      }
      _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
    }
    v12 = *(wil::details_abi::ThreadLocalData **)a2;
    if ( *(_QWORD *)a2 && *((_QWORD *)v12 + 3) )
      wil::details_abi::ThreadLocalData::GetLastError(v12, (struct wil::FailureInfo *)v13, *(_DWORD *)(a2 + 8), v4);
  }
  wil::details::RecordFeatureError((wil::details *)0x5273B3, (__int64)v13, a4, (const struct DiagnosticsInfo *)a4);
}
