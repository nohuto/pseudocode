/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1801BC774
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@0@AEBV10@@Z @ 0x180031E48 (--$addressof@$$CBV-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x180038548 (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800D1258 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  unsigned __int8 *i; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v9; // rax
  DWORD v10; // ebx
  const char *v11; // r9
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-48h]
  HANDLE *lpHandles; // [rsp+50h] [rbp-38h] BYREF
  HANDLE *v16; // [rsp+58h] [rbp-30h]
  HANDLE *v17; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  lpHandles = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  for ( i = (unsigned __int8 *)&unk_1802FFF30; i != (unsigned __int8 *)&unk_1802FFF33; ++i )
  {
    v5 = 2 * (*i + 27LL);
    v6 = *(_QWORD *)(a1 + 16 * (*i + 27LL));
    if ( v6 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6) )
      {
        try
        {
          (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 8 * v5) + 24LL))(
            *(_QWORD *)(a1 + 8 * v5),
            &v13);
          v7 = std::addressof<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>> const>((__int64)&v13);
          std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            (__int64)a2,
            v7);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x61,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v8);
          JUMPOUT(0x1801BC9A1LL);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v5) + 32LL))(*(_QWORD *)(a1 + 8 * v5)) )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v5) + 40LL))(*(_QWORD *)(a1 + 8 * v5));
        v19 = v9;
        if ( v17 == v16 )
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)&lpHandles, v16, &v19);
        else
          *v16++ = (HANDLE)v9;
      }
    }
  }
  if ( lpHandles != v16 )
  {
    v10 = 120000;
    v13 = *(_OWORD *)&off_1802A2A90;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v13) )
      v10 = -1;
    if ( WaitForMultipleObjects(v16 - lpHandles, lpHandles, 1, v10) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v11);
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&lpHandles);
  return a2;
}
