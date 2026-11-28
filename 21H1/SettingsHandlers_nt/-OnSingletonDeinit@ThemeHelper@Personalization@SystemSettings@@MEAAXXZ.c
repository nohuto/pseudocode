/*
 * XREFs of ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18013C010
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E34C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18000EBD8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180047878 (-wil_details_FeatureReporting_ReportUsageToService@@YAXPEAUwil_details_FeatureReportingCache@@IH.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801423F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemesInStore@@@details@.c)
 *     ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x18022DB94 (-UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18022F59C (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit(
        SystemSettings::Personalization::ThemeHelper *this)
{
  HANDLE *v1; // rbx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rcx
  unsigned int v6; // r8d
  wil::details_abi *v7; // rcx
  __int64 v8; // rdx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v10; // rsi
  int v11; // r14d
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 dwindex; // [rsp+80h] [rbp+30h] BYREF
  int v14; // [rsp+88h] [rbp+38h] BYREF
  __int16 v15; // [rsp+8Ch] [rbp+3Ch]
  char v16; // [rsp+90h] [rbp+40h] BYREF

  v1 = (HANDLE *)((char *)this + 728);
  if ( !ResetEvent(*((HANDLE *)this + 91)) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x921, v3, v4);
    JUMPOUT(0x18013C1B3LL);
  }
  SendMessageW(*((HWND *)this + 25), 0x10u, 0LL, 0LL);
  CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, v1, (LPDWORD)&dwindex);
  v5 = *((_QWORD *)this + 23);
  if ( v5 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_QWORD *)this + 25) = 0LL;
  v6 = `wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl & 2) == 0 )
  {
    dwindex = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemesInStore>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_ThemesInStore>::GetImpl'::`2'::impl,
                           &v16);
    v6 = dwindex;
  }
  v14 = 0;
  BYTE4(dwindex) = 3;
  v15 = WORD2(dwindex);
  LODWORD(dwindex) = 0;
  wil_details_FeatureReporting_ReportUsageToService(
    (signed __int32 *)&unk_1803A2CC8,
    0x5273B3u,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v14,
    1,
    3);
  LOBYTE(v7) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v7, v8);
  v10 = ThreadLocalDataCache;
  v11 = 0;
  if ( ThreadLocalDataCache )
  {
    v11 = *((_DWORD *)ThreadLocalDataCache + 4);
    v10 = ThreadLocalDataCache;
    *((_DWORD *)ThreadLocalDataCache + 4) = **((_DWORD **)ThreadLocalDataCache + 1);
  }
  Common::StringBuffer::SetLength((SystemSettings::Personalization::ThemeHelper *)((char *)this + 816), 0);
  ThemeAppModelWrapper::UnRegisterForNotifications((SystemSettings::Personalization::ThemeHelper *)((char *)this + 752));
  if ( v10 )
    *((_DWORD *)v10 + 4) = v11;
  *((_BYTE *)this + 856) = 0;
  *(_DWORD *)((char *)this + 745) = 0;
  *((_DWORD *)this + 185) = 0;
  *((_BYTE *)this + 744) = 0;
}
