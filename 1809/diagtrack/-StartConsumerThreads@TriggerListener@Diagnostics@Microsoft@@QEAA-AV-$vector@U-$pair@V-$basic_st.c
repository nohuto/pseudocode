/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1801B46A0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@0@AEBV10@@Z @ 0x180031C64 (--$addressof@$$CBV-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x1800374D4 (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800DADB8 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  const HANDLE *v4; // r15
  HANDLE *v5; // rdi
  HANDLE *v6; // r13
  unsigned __int8 *i; // r14
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 v12; // rax
  DWORD v13; // ebx
  const char *v14; // r9
  __m128i v16; // [rsp+30h] [rbp-68h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-58h]
  const HANDLE *v18; // [rsp+50h] [rbp-48h] BYREF
  HANDLE *v19; // [rsp+58h] [rbp-40h]
  HANDLE *v20; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v22; // [rsp+B0h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  for ( i = (unsigned __int8 *)&unk_1802CC430; i != (unsigned __int8 *)&unk_1802CC433; ++i )
  {
    v8 = 2 * (*i + 27LL);
    v9 = *(_QWORD *)(a1 + 16 * (*i + 27LL));
    if ( v9 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9) )
      {
        try
        {
          (*(void (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)(a1 + 8 * v8) + 24LL))(
            *(_QWORD *)(a1 + 8 * v8),
            &v16);
          v10 = std::addressof<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>> const>((__int64)&v16);
          std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            (__int64)a2,
            v10);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x60,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v11);
          JUMPOUT(0x1801B48E4LL);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v8) + 32LL))(*(_QWORD *)(a1 + 8 * v8)) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v8) + 40LL))(*(_QWORD *)(a1 + 8 * v8));
        v22 = v12;
        if ( v6 == v5 )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((const void **)&v18, v5, &v22);
          v6 = v20;
          v5 = v19;
          v4 = v18;
        }
        else
        {
          *v5++ = (HANDLE)v12;
          v19 = v5;
        }
      }
    }
  }
  if ( v4 != v5 )
  {
    v13 = 120000;
    v16 = *(__m128i *)&off_18026F210;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16) )
      v13 = -1;
    if ( WaitForMultipleObjects(v5 - v4, v4, 1, v13) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        116LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v14);
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v18);
  return a2;
}
