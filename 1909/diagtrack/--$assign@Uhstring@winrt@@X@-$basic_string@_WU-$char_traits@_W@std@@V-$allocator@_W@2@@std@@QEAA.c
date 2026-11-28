/*
 * XREFs of ??$assign@Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x18008D3C0
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180090C4C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@winrt@@UUserChangedEventArgs@567@@Z @ 0x180091C70 (-OnUserAuthStatusChanged@UserManager@Diagnostics@Microsoft@@AEAAJUUserWatcher@System@Windows@win.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8434 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$?0Uhstring@winrt@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x180179D30 (--$-0Uhstring@winrt@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBU.c)
 *     ?GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18024B610 (-GetIdentity@WebAccountUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV-$basi.c)
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18008EF4C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 */

char *__fastcall std::wstring::assign<winrt::hstring,void>(char *a1, __int64 a2)
{
  const void *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  winrt::hstring::operator std::wstring_view(a2, v4);
  return std::wstring::assign(a1, v4[0], (unsigned __int64)v4[1]);
}
