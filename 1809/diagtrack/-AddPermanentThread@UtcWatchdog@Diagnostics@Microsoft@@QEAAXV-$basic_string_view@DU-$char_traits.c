/*
 * XREFs of ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@PEAX@Z @ 0x1800C75CC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$make_pair@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@YA?AU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180032160 (--$make_pair@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-$unique_stor.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x1800374D4 (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x1800AD5F0 (-DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::UtcWatchdog::AddPermanentThread(
        Microsoft::Diagnostics::UtcWatchdog *a1,
        __int64 a2,
        void *a3)
{
  const char *v5; // r9
  _OWORD *v6; // rax
  int result; // eax
  HANDLE v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  void *v12; // [rsp+78h] [rbp+20h] BYREF

  v8[1] = (HANDLE)-2LL;
  v12 = 0LL;
  if ( !Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(a1, a3, &v12) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x45,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v5);
    __debugbreak();
  }
  v8[0] = v12;
  v6 = std::make_pair<std::string_view &,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
         &v9,
         a2,
         (__int64)v8);
  std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
    (__int64)a1 + 208,
    (__int64)v6);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  result = LODWORD(v8[0]) - 1;
  if ( (unsigned __int64)v8[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8[0]);
  return result;
}
