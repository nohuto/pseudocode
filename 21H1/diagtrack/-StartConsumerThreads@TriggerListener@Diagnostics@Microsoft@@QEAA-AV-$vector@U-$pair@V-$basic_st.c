/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x18022A248
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180020E74 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x18006B9C0 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@0@AEBV10@@Z @ 0x180078DD4 (--$addressof@$$CBV-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits.c)
 *     ?push_back@?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x1801B06E0 (-push_back@-$vector@U-$pair@V-$basic_string_view@DU-$char_traits@D@std@@@std@@V-$unique_any_t@V-.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  const HANDLE *v4; // r15
  __int64 *v5; // rdi
  __int64 *v6; // r13
  unsigned __int8 *i; // r14
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 v12; // rax
  DWORD v13; // ebx
  const char *v14; // r9
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  void *v17; // [rsp+40h] [rbp-58h] BYREF
  const HANDLE *v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v19; // [rsp+58h] [rbp-40h]
  __int64 *v20; // [rsp+60h] [rbp-38h]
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
  for ( i = (unsigned __int8 *)&unk_18030A8AC; i != (unsigned __int8 *)&unk_18030A8AF; ++i )
  {
    v8 = 2 * (*i + 27LL);
    v9 = *(_QWORD *)(a1 + 16 * (*i + 27LL));
    if ( v9 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9) )
      {
        try
        {
          (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 8 * v8) + 24LL))(
            *(_QWORD *)(a1 + 8 * v8),
            &v16);
          v10 = std::addressof<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>> const>((__int64)&v16);
          std::vector<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            a2,
            v10);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x61,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v11);
          JUMPOUT(0x1802C2B3DLL);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v8) + 32LL))(*(_QWORD *)(a1 + 8 * v8)) )
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v8) + 40LL))(*(_QWORD *)(a1 + 8 * v8));
        v22 = v12;
        if ( v6 == v5 )
        {
          std::vector<void *>::_Emplace_reallocate<void * const &>((__int64 *)&v18, v5, &v22);
          v6 = v20;
          v5 = v19;
          v4 = v18;
        }
        else
        {
          *v5++ = v12;
          v19 = v5;
        }
      }
    }
  }
  if ( v4 != (const HANDLE *)v5 )
  {
    v13 = 330000;
    v16 = *(_OWORD *)&off_1802DAA40;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16) )
      v13 = -1;
    if ( WaitForMultipleObjects(((char *)v5 - (char *)v4) >> 3, v4, 1, v13) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x75,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v14);
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v18);
  return a2;
}
