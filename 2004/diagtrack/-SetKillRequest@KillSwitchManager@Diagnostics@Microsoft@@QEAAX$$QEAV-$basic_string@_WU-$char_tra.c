/*
 * XREFs of ?SetKillRequest@KillSwitchManager@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VKillMode@23@_K@Z @ 0x18017BADC
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800A742C (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180005100 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplat.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UKillState@KillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18017A9B4 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18017A9B4.c)
 */

__int64 __fastcall Microsoft::Diagnostics::KillSwitchManager::SetKillRequest(
        __int64 a1,
        wchar_t *a2,
        char a3,
        __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  bool v11; // cf
  const wchar_t *v12; // rax
  int v13; // r9d
  __int64 result; // rax
  __int128 v15; // [rsp+40h] [rbp-38h]
  _QWORD v16[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF
  const wchar_t *v18; // [rsp+88h] [rbp+10h] BYREF
  char v19; // [rsp+90h] [rbp+18h] BYREF

  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 65537LL) )
  {
    v11 = *((_QWORD *)a2 + 3) < 8uLL;
    v12 = a2;
    v17 = v10;
    v19 = a3;
    if ( !v11 )
      v12 = *(const wchar_t **)a2;
    v18 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v8,
      byte_180320636,
      v9,
      v10,
      &v18,
      (__int64)&v19,
      (__int64)&v17);
  }
  LOBYTE(v15) = a3;
  *((_QWORD *)&v15 + 1) = a4 + GetTickCount64();
  std::map<std::wstring,Microsoft::Diagnostics::KillSwitchManager::KillState,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::KillSwitchManager::KillState>>>::_Try_emplace<std::wstring,>(
    a1,
    (__int64)v16,
    a2,
    v13);
  result = v16[0];
  *(_OWORD *)(v16[0] + 64LL) = v15;
  return result;
}
