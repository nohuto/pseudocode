/*
 * XREFs of ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18007D620
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009EC0C (-NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180042D68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180042D68.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180053A9C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180074FA4 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180075094 (-CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::SetCommonSchemaVersion(__int64 a1, __int128 *a2, char a3)
{
  __int128 *v6; // rax
  __int128 *v7; // rbx
  char v8; // al
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+60h] [rbp-A8h]
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-90h] BYREF
  __int128 v20; // [rsp+88h] [rbp-80h] BYREF
  int v21[4]; // [rsp+98h] [rbp-70h] BYREF
  int v22[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v23[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  _BYTE pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD *v27; // [rsp+108h] [rbp+0h]
  __int64 v28; // [rsp+110h] [rbp+8h]
  __int64 v29; // [rsp+118h] [rbp+10h]
  _DWORD v30[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v31; // [rsp+128h] [rbp+20h]
  __int64 v32; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v17 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24) = 0;
  v18 = *(_OWORD *)&off_18029AB30;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18, &v24) )
  {
    v6 = &v24;
    if ( si128.m128i_i64[1] >= 8uLL )
      v6 = (__int128 *)v24;
    v15[0] = v6;
    v15[1] = si128.m128i_i64[0];
    v7 = (__int128 *)v15;
  }
  else
  {
    v19 = *a2;
    v7 = &v19;
  }
  v16 = *v7;
  v20 = v16;
  LOBYTE(v14) = Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3OrGreater((__int64)&v20);
  v8 = *(_BYTE *)(a1 + 2112);
  *(_BYTE *)(a1 + 2112) = v14;
  if ( (_BYTE)v14 != (v8 != 0) )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v27 = v30;
      v28 = 2LL;
      v29 = v16;
      v30[0] = 2 * DWORD2(v16);
      v30[1] = 0;
      v31 = &v14;
      v32 = 1LL;
      TlgWrite(v9, &unk_1802D3960, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::LifetimeManager::ClearEventStoresOnOptInChange((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( a3 )
    {
      *(_OWORD *)v21 = *v7;
      *(_OWORD *)v22 = *(_OWORD *)&off_180292A18;
      *(_OWORD *)v23 = *(_OWORD *)&off_180291400;
      v12 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v23,
              (const void **)v22,
              (__int64 *)v21,
              0);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1784LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
          (const char *)(unsigned int)v12);
    }
  }
  return std::wstring::_Tidy_deallocate((__int64)&v24);
}
