/*
 * XREFs of ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x1800C0DF4
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z @ 0x180095000 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N00@Z.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x180246090 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=1
GUID *__fastcall Microsoft::Diagnostics::DeviceTicket::DeviceTicket(GUID *a1, const void **a2, const void **a3)
{
  std::wstring::wstring((__int64)a1, a2);
  std::wstring::wstring((__int64)&a1[2], a3);
  a1[4] = Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuid;
  return a1;
}
