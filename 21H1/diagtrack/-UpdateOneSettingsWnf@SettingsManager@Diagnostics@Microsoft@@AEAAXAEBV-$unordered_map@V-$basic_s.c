/*
 * XREFs of ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@678@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18014A944
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AEBVcancellation_token@Concurrency@@_N@Z @ 0x1800E0160 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@AE.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180006754 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180061748 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C8024 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     crc32 @ 0x1800D8F58 (crc32.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801342D0 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rsi
  _QWORD *v3; // r12
  _QWORD *v4; // rbx
  char *v5; // r15
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // r8
  int v11; // edi
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  int v15; // eax
  __m128i *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // rax
  NTSTATUS v22; // eax
  __int128 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v27[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 Buffer; // [rsp+98h] [rbp-70h] BYREF
  char v29; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v2 = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  v4 = (_QWORD *)*v3;
  v5 = &v29;
  while ( v4 != v3 && v2 < 0x10 )
  {
    std::wstring::wstring((__int64)v27, (__int64)(v4 + 2));
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)v27);
    v23 = *(_OWORD *)&off_1802D06E8;
    v6 = (_QWORD *)(v4[6] + 72LL);
    v7 = *(_QWORD *)(v4[6] + 88LL);
    if ( *(_QWORD *)(v4[6] + 96LL) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v8 = *(_QWORD *)(v4[6] + 88LL);
    if ( v7 > 9 )
      v8 = 9LL;
    v9 = _o__wcsnicmp(v6, L"telemetry", v8);
    if ( v9 )
      v11 = v9;
    else
      v11 = v7 - DWORD2(v23);
    if ( v11 )
      goto LABEL_20;
    v23 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_defaultTelemetrySettingsFeature;
    v12 = (_QWORD *)(v4[6] + 104LL);
    v13 = *(_QWORD *)(v4[6] + 120LL);
    if ( *(_QWORD *)(v4[6] + 128LL) >= 8uLL )
      v12 = (_QWORD *)*v12;
    v14 = *(_QWORD *)(v4[6] + 120LL);
    if ( v13 > 0x12 )
      v14 = 18LL;
    v15 = _o__wcsnicmp(v12, Microsoft::Diagnostics::SettingsManager::k_defaultTelemetrySettingsFeature, v14);
    if ( !(v15 ? v15 : (_DWORD)v13 - DWORD2(v23)) )
    {
LABEL_20:
      v17 = (__m128i *)gslp::container_to_bytes<std::wstring>(&v26, (__int64)v27, v10);
      *(_QWORD *)v5 = (unsigned int)crc32(0, _mm_srli_si128(*v17, 8).m128i_i64[0], v17->m128i_i64[0]);
      *((_QWORD *)v5 + 1) = *(_QWORD *)(v4[6] + 24LL);
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
      {
        v24 = v20;
        v25 = v19;
        v21 = v27;
        if ( v27[3] >= 8uLL )
          v21 = (_QWORD *)v27[0];
        *(_QWORD *)&v23 = v21;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v18,
          byte_18032101C,
          v19,
          v20,
          (const wchar_t **)&v23,
          (__int64)&v25,
          (__int64)&v24);
      }
      ++v2;
      v5 += 16;
    }
    std::wstring::_Tidy_deallocate((__int64)v27);
    v4 = (_QWORD *)*v4;
  }
  Buffer = v2;
  v22 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xF70,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v22);
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180320FDF);
}
