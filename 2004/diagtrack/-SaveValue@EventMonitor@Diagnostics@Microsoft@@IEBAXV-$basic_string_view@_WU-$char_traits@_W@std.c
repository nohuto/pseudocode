/*
 * XREFs of ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DA3C8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D9C84 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z @ 0x180106394 (-IncrementCounter@EventMonitor@Diagnostics@Microsoft@@QEAAXVEventMonitorCounter@23@K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800DA4D0 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DB390 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMonitor::SaveValue(__int64 a1, __int128 *a2, unsigned int a3)
{
  _QWORD *v5; // rax
  int v7; // [rsp+20h] [rbp-60h]
  HKEY hKey[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-30h] BYREF

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(a1, v10);
  hKey[0] = 0LL;
  v5 = v10;
  if ( v10[3] >= 8uLL )
    v5 = (_QWORD *)v10[0];
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = v10[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v7, 0) < 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803322AF);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
  else
  {
    v9 = *a2;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey[0], &v9, a3);
  }
  return std::wstring::_Tidy_deallocate((__int64)v10);
}
