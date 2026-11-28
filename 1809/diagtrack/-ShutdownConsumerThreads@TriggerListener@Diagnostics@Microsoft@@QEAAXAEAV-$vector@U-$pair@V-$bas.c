/*
 * XREFs of ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1801B4558
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@XZ @ 0x180035874 (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@U-$pair@V-$basic_string_view@DU-$char_t_ea_180035874.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800DADB8 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  HANDLE *v9; // rcx
  __int64 v10; // rsi
  HANDLE *v11; // rax
  void *v12; // rdx
  const char *v13; // r9
  __int64 v14; // rdi
  HANDLE *lpHandles[2]; // [rsp+28h] [rbp-18h] BYREF
  HANDLE *v16; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  void *v18; // [rsp+68h] [rbp+28h] BYREF

  v4 = (unsigned __int8 *)&unk_1802CC430;
  v5 = 3LL;
  do
  {
    v6 = *(_QWORD *)(a1 + 16 * (*v4 + 27LL));
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    ++v4;
    --v5;
  }
  while ( v5 );
  v7 = (_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<std::string_view,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)a2);
  v8 = *a2;
  if ( *a2 != *v7 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v9 = 0LL;
    v16 = 0LL;
    v10 = a2[1];
    v11 = 0LL;
    if ( v8 != v10 )
    {
      while ( 1 )
      {
        v12 = *(void **)(v8 + 16);
        v18 = v12;
        if ( v9 == v11 )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
            (const void **)lpHandles,
            v11,
            &v18);
          v11 = lpHandles[1];
        }
        else
        {
          *v11 = v12;
          v11 = ++lpHandles[1];
        }
        v8 += 24LL;
        if ( v8 == v10 )
          break;
        v9 = v16;
      }
    }
    if ( WaitForMultipleObjects(v11 - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        146LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v13);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    v8 = *a2;
  }
  v14 = a2[1];
  while ( v8 != v14 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(v8 + 16),
      0LL);
    v8 += 24LL;
  }
}
