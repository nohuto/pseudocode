/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1801622AC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$move@AEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@YA$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAU10@@Z @ 0x180023E5C (--$move@AEAU-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX.c)
 *     ?push_back@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x18002A9B0 (-push_back@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z @ 0x1800E0AFC (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  const HANDLE *v4; // r14
  unsigned __int8 *i; // rsi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  const char *v9; // r9
  const char *v10; // r9
  _BYTE v12[8]; // [rsp+30h] [rbp-58h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-50h]
  const HANDLE *v14; // [rsp+40h] [rbp-48h] BYREF
  __int128 v15; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v17; // [rsp+A0h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  for ( i = (unsigned __int8 *)&unk_18024B7C0; i != (unsigned __int8 *)&unk_18024B7C3; ++i )
  {
    v6 = 2 * (*i + 27LL);
    v7 = *(_QWORD *)(a1 + 16 * (*i + 27LL));
    if ( v7 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7) )
      {
        try
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8 * v6) + 24LL))(*(_QWORD *)(a1 + 8 * v6), v12);
          v8 = std::move<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>> &>((__int64)v12);
          std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            (__int64)a2,
            v8);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x62,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v9);
          JUMPOUT(0x18016249DLL);
        }
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v6) + 32LL))(*(_QWORD *)(a1 + 8 * v6)) )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * v6) + 40LL))(*(_QWORD *)(a1 + 8 * v6));
        std::vector<void *>::emplace_back<void * const &>((const void **)&v14, &v17);
        v4 = v14;
      }
    }
  }
  if ( v4 != (const HANDLE *)v15 && WaitForMultipleObjects((__int64)(v15 - (_QWORD)v4) >> 3, v4, 1, 0x7530u) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      112LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      v10);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v14);
  return a2;
}
