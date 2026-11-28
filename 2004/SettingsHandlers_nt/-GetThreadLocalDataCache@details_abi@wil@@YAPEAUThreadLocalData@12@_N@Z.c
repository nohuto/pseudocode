/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18000ED80 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004DD20 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18013D770 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ @ 0x18013D990 (-OnSingletonInit@ThemeHelper@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18013DC60 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18013E940 (-GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@2.c)
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18013F308 (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180141000 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUThreadLocalData@23@_N@Z @ 0x18000F5F8 (-GetLocal@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUThrea.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18000F7B0 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(
        wil::details_abi *this,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 Local; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = wil::details_abi::g_pProcessLocalData;
  v3 = 0LL;
  v4 = (char)this;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    {
      v5 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
      v9 = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v5, &v9) >= 0
        && !*(_QWORD *)(v2 + 8) )
      {
        *(_QWORD *)(v2 + 8) = v9;
      }
    }
    v6 = (*(_QWORD *)(v2 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v2 + 8) != 0LL);
    if ( v6 )
    {
      LOBYTE(a2) = v4;
      Local = wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::GetLocal(v6 + 8, a2);
      v3 = Local;
      if ( Local )
      {
        if ( !*(_QWORD *)(Local + 8) )
          *(_QWORD *)(Local + 8) = v6 + 4;
      }
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v3;
}
