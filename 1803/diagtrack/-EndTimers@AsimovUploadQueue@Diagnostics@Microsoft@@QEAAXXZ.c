/*
 * XREFs of ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005AAA0
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x18005C0D8 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x18005CE0C (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18005D3AC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$D_ea_18005D3AC.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800888FC (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009D024 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(
        Concurrency::details::_CancellationTokenState **this)
{
  void *v2; // rdx
  Concurrency::details::_CancellationTokenState *v3; // rcx
  void *v4; // rdx
  Concurrency::details::_CancellationTokenState *v5; // rdi
  wil::details *v6; // rcx
  char *v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]

  Concurrency::details::_CancellationTokenState::_Cancel(this[1]);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(this + 2));
  if ( *((_BYTE *)this + 2337) )
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      xmmword_1802D67E0,
      (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v3 = this[26];
  if ( v3 )
  {
    *((_WORD *)v3 + 20) = 2;
    wil::details::SetEvent(*((wil::details **)v3 + 6), v2);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
      this + 27,
      0LL);
    v5 = this[26];
    this[26] = 0LL;
    if ( v5 )
    {
      v6 = (wil::details *)*((_QWORD *)v5 + 6);
      if ( v6 )
        wil::details::CloseHandle(v6, v4);
      std::wstring::_Tidy_deallocate((__int64)v5 + 8);
      operator delete(v5);
    }
  }
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>>>::clear(this + 29);
  if ( *((_BYTE *)this + 2337) )
  {
    v7 = (char *)&unk_18023D6D8;
    v8 = 3LL;
    do
    {
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                             + 1));
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
