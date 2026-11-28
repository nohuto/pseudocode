/*
 * XREFs of ?SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VKillMode@23@_K@Z @ 0x18006365C
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800630F8 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001347C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18005DCE4 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18005DCE4.c)
 */

__int64 Microsoft::Diagnostics::KillSwitchManager::SetKillRequest(__int64 *a1, _QWORD *a2, char a3, ...)
{
  const WCHAR *v6; // rax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 result; // rax
  char v10; // [rsp+30h] [rbp-49h] BYREF
  __int128 v11; // [rsp+38h] [rbp-41h]
  _QWORD v12[3]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp+7h] BYREF
  char *v15; // [rsp+90h] [rbp+17h]
  int v16; // [rsp+98h] [rbp+1Fh]
  int v17; // [rsp+9Ch] [rbp+23h]
  va_list v18; // [rsp+A0h] [rbp+27h]
  int v19; // [rsp+A8h] [rbp+2Fh]
  int v20; // [rsp+ACh] [rbp+33h]
  __int64 v21; // [rsp+F8h] [rbp+7Fh] BYREF
  va_list va; // [rsp+F8h] [rbp+7Fh]
  va_list va1; // [rsp+100h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, _QWORD);
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    v6 = (const WCHAR *)std::wstring::c_str(a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v6);
    v17 = 0;
    v20 = 0;
    v15 = &v10;
    va_copy(v18, va);
    v10 = a3;
    v16 = 1;
    v19 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D2ECF, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  LOBYTE(v11) = a3;
  *((_QWORD *)&v11 + 1) = v21 + GetTickCount64();
  std::map<std::wstring,Microsoft::Diagnostics::KillSwitchManager::KillState,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Try_emplace<std::wstring,>(
    a1,
    (__int64)v12,
    a2);
  result = v12[0];
  *(_OWORD *)(v12[0] + 64LL) = v11;
  return result;
}
