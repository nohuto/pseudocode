/*
 * XREFs of ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18009D2B8
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003BE64 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007AFF4 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     crc32 @ 0x1801899C0 (crc32.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // r15
  _QWORD *v4; // rbx
  char *v5; // r14
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  LPCWSTR *v8; // rdx
  const WCHAR *v10; // rdx
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  NTSTATUS v14; // eax
  const GUID *v15; // r8
  const GUID *v16; // r9
  unsigned __int64 Buffer; // [rsp+48h] [rbp-C0h] BYREF
  char v18; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR pwsz[2]; // [rsp+158h] [rbp+50h] BYREF
  int v20; // [rsp+168h] [rbp+60h]
  unsigned __int64 v21; // [rsp+170h] [rbp+68h]
  _BYTE pData[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v23[16]; // [rsp+198h] [rbp+90h] BYREF
  char *v24; // [rsp+1A8h] [rbp+A0h]
  int v25; // [rsp+1B0h] [rbp+A8h]
  int v26; // [rsp+1B4h] [rbp+ACh]
  __int64 v27; // [rsp+1B8h] [rbp+B0h]
  int v28; // [rsp+1C0h] [rbp+B8h]
  int v29; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v2 = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  v4 = (_QWORD *)*v3;
  v5 = &v18;
  while ( v4 != v3 && v2 < 0x10 )
  {
    std::wstring::wstring((__int64)pwsz, (__int64)(v4 + 2));
    Microsoft::Diagnostics::Utils::String::ToUppercase((char *)pwsz);
    v6 = (_QWORD *)(v4[6] + 72LL);
    if ( *(_QWORD *)(v4[6] + 96LL) >= 8uLL )
      v6 = (_QWORD *)*v6;
    if ( (unsigned int)_o__wcsicmp(v6, L"telemetry") )
      goto LABEL_10;
    v7 = (_QWORD *)(v4[6] + 104LL);
    if ( *(_QWORD *)(v4[6] + 128LL) >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( !(unsigned int)_o__wcsicmp(v7, L"ASM-WindowsDefault") )
    {
LABEL_10:
      v8 = pwsz;
      if ( v21 >= 8 )
        v8 = (LPCWSTR *)pwsz[0];
      *(_QWORD *)v5 = (unsigned int)crc32(0LL, v8, (unsigned int)(2 * v20));
      *((_QWORD *)v5 + 1) = *(_QWORD *)(v4[6] + 24LL);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v10 = (const WCHAR *)pwsz;
        if ( v21 >= 8 )
          v10 = pwsz[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v10);
        v24 = v5;
        v25 = 8;
        v26 = 0;
        v27 = v11;
        v28 = 8;
        v29 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CA1E, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      ++v2;
      v5 += 16;
    }
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    v4 = (_QWORD *)*v4;
  }
  Buffer = v2;
  v14 = RtlPublishWnfStateData(WNF_TEL_ONESETTINGS_UPDATED, 0LL, &Buffer, 0x108u, 0LL) | 0x10000000;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xDCD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v14);
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C9E1, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pwsz);
}
