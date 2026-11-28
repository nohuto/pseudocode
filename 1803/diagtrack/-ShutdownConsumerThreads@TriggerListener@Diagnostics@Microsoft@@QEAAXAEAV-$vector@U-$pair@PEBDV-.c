/*
 * XREFs of ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x18016218C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@XZ @ 0x18002747C (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z @ 0x1800E0AFC (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  const char *v10; // r9
  __int64 v11; // rdi
  HANDLE *lpHandles[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v4 = (unsigned __int8 *)&unk_18024B7C0;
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
  v7 = (_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)a2);
  v8 = *a2;
  if ( *a2 != *v7 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v13 = 0LL;
    v9 = a2[1];
    while ( v8 != v9 )
    {
      v15 = *(_QWORD *)(v8 + 8);
      std::vector<void *>::emplace_back<void * const &>((const void **)lpHandles, &v15);
      v8 += 16LL;
    }
    if ( WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        142LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v10);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)lpHandles);
    v8 = *a2;
  }
  v11 = a2[1];
  while ( v8 != v11 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(v8 + 8),
      0LL);
    v8 += 16LL;
  }
}
