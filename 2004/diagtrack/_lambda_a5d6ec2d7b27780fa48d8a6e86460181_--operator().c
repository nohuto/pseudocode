/*
 * XREFs of _lambda_a5d6ec2d7b27780fa48d8a6e86460181_::operator() @ 0x180192F58
 * Callers:
 *     wistd::__function::__func__lambda_a5d6ec2d7b27780fa48d8a6e86460181__void___cdecl(_RM_QUIET_MODE_DATA_const_&)_::operator() @ 0x180193570 (wistd--__function--__func__lambda_a5d6ec2d7b27780fa48d8a6e86460181__void___cdecl(_RM_QUIET_MODE_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180042D70 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180043094 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18004E44C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800A701C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800A701C.c)
 *     McTemplateU0zt_EventWriteTransfer @ 0x18014AC54 (McTemplateU0zt_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_a5d6ec2d7b27780fa48d8a6e86460181_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _BYTE *a2)
{
  char v4; // bl
  int v5; // esi
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  void *v8; // rax
  __int64 v9; // rax
  _FILETIME v10; // rcx
  const char *v11; // r9
  __int64 v12; // r8
  int v13; // [rsp+30h] [rbp-98h] BYREF
  __m128i v14; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-80h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-60h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v4 = 0;
    v13 = 0;
    *((_BYTE *)*a1 + 218) = *a2 & 1 | ((*(_DWORD *)a2 & 2) != 0
                                    || (*(_DWORD *)a2 & 4) != 0
                                    || (*(_DWORD *)a2 & 0x10) != 0
                                    || (*(_DWORD *)a2 & 0x20) != 0
                                    || (*(_DWORD *)a2 & 0x40) != 0);
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
    {
      v5 = *(_DWORD *)a2 & 1;
      v14 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180382AD6];
      v6 = (const wchar_t *)std::wstring::wstring(v15, &v14);
      v4 = 1;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(const wchar_t **)v6;
      McTemplateU0zt_EventWriteTransfer(v7, (__int64)&Service_OnBatterySaver, v6, v5);
    }
    if ( (v4 & 1) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v15);
    v8 = std::to_wstring(v17, *(unsigned int *)a2);
    v9 = std::operator+<wchar_t>((__int64)v16, (__int64)L"SSM RmQuietMode update: ", (__int64)v8);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v10, v9, (__int64)&unk_1803823C8);
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v17);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
    {
      v13 = *(_DWORD *)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180322478,
        v12,
        (__int64)v11,
        (__int64)&v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x176,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v11);
  }
}
