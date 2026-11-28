/*
 * XREFs of ?SettingChanged_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@_N@Z @ 0x180052ACC
 * Callers:
 *     ??$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEA_N@Z @ 0x18004A840 (--$SettingChanged@W4ImeId@@W4SettingItemType@@_N@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?Provider@ChsImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801552D0 (-Provider@ChsImeSettingsTraceLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ImeId@@@Z @ 0x18015CDF4 (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x18015CF14 (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CF14.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ChsImeSettingsTraceLoggingTelemetry::SettingChanged_(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4)
{
  const struct _TlgProvider_t *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  void *v14[4]; // [rsp+38h] [rbp-D0h] BYREF
  void *v15[5]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v17[16]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v19[16]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v20[16]; // [rsp+D0h] [rbp-38h] BYREF

  v7 = ChsImeSettingsTraceLogging::Provider();
  v8 = v7;
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x400000000000uLL) )
  {
    v10 = ChsImeSettingsTraceLoggingTelemetry::ToString(v9, v15, a2);
    if ( *(_QWORD *)(v10 + 24) >= 8uLL )
      v10 = *(_QWORD *)v10;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v10);
    v12 = ChsImeSettingsTraceLoggingTelemetry::ToString(v11, v14, a3);
    if ( *(_QWORD *)(v12 + 24) >= 8uLL )
      v12 = *(_QWORD *)v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, (LPCWSTR)v12);
    v13 = (const WCHAR *)L"true";
    if ( !a4 )
      v13 = L"false";
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, L"1.0.D.20180223");
    TlgWrite(v8, &unk_18033F3C9, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::~wstring(v14);
    std::wstring::~wstring(v15);
  }
}
