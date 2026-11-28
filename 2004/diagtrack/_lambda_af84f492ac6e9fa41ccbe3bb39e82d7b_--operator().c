/*
 * XREFs of _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x1801930E0
 * Callers:
 *     wistd::__function::__func__lambda_af84f492ac6e9fa41ccbe3bb39e82d7b__void___cdecl(_SEB_EVENT_HEADER_const_&)_::operator() @ 0x180193580 (wistd--__function--__func__lambda_af84f492ac6e9fa41ccbe3bb39e82d7b__void___cdecl(_SEB_EVENT_HEAD.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180042D70 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180043094 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800A701C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800A701C.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800CAAD8 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CAE24 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CB628 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800E84D4 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180146210 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180146210.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18014AC54 (McTemplateU0zt_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  char v4; // di
  bool v5; // bl
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  int v8; // esi
  __int64 v9; // rax
  _FILETIME v10; // rcx
  Microsoft::Diagnostics::ConnectivityHeartBeat *v11; // rbx
  char v12; // al
  unsigned __int8 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  int v16; // [rsp+30h] [rbp-B8h] BYREF
  int v17[3]; // [rsp+34h] [rbp-B4h] BYREF
  __int128 v18; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v19; // [rsp+50h] [rbp-98h] BYREF
  void *v20[4]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD v21[4]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v22[32]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v4 = 0;
  v17[0] = 0;
  v16 = 0;
  v18 = *(_OWORD *)&off_1802D9550;
  try
  {
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18, &v16) )
    {
      v5 = v16 != 0;
    }
    else
    {
      v5 = (*a2 & 2) != 0;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
      {
        v19 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180382AD6];
        v6 = (const wchar_t *)std::wstring::wstring(v21, &v19);
        v4 = 1;
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v6 = *(const wchar_t **)v6;
        v8 = v5;
        McTemplateU0zt_EventWriteTransfer(v7, (__int64)&Service_FreeNetworkAvailable, v6, v5);
      }
      else
      {
        v8 = v5;
      }
      if ( (v4 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v21);
      std::_Integral_to_string<wchar_t,int>(v20, v8);
      v9 = std::operator+<wchar_t>((__int64)v22, (__int64)L"SSM FreeNetAvail: ", (__int64)v20);
      Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, (__int64)&unk_1803823C8);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v20);
    }
    *((_BYTE *)*a1 + 219) = v5;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829F0 + 1, 0LL, 0LL) )
    {
      v11 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)*((_QWORD *)*(&xmmword_1803829F0 + 1) + 60);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v12 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v11, v12, v13);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      v17[0] = (*a2 >> 1) & 1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_18032239B,
        v15,
        (__int64)v14,
        (__int64)v17);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v14);
  }
}
