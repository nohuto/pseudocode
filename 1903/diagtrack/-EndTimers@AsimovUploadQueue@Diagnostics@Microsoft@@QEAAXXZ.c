/*
 * XREFs of ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AB54
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007DA1C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004B9FC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ @ 0x18004C378 (-_Cancel@_CancellationTokenState@details@Concurrency@@QEAAXXZ.c)
 *     ?clear@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAXXZ @ 0x18004D100 (-clear@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18004D53C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008E3D0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(
        Concurrency::details::_CancellationTokenState **this)
{
  void *v2; // rdx
  int v3; // eax
  Concurrency::details::_CancellationTokenState *v4; // rcx
  Concurrency::details::_CancellationTokenState *v5; // rdi
  void *v6; // rdx
  wil::details *v7; // rcx
  char *v8; // rbx
  __int64 v9; // rdi
  int v10; // eax
  _Mtx_t v11[2]; // [rsp+30h] [rbp-28h] BYREF
  _Mtx_t v12; // [rsp+40h] [rbp-18h] BYREF
  char v13; // [rsp+48h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (struct _Mtx_internal_imp_t *)(this + 2));
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (struct _Mtx_internal_imp_t *)(this + 12));
  Concurrency::details::_CancellationTokenState::_Cancel(this[1]);
  if ( LOBYTE(v11[1]) )
  {
    v3 = _Mtx_unlock(v11[0]);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
  if ( *((_BYTE *)this + 808) )
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      xmmword_180381230,
      (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  v4 = this[46];
  if ( v4 )
  {
    *((_WORD *)v4 + 20) = 2;
    wil::details::SetEvent(*((wil::details **)v4 + 6), v2);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      this + 47,
      0LL);
    v5 = this[46];
    this[46] = 0LL;
    if ( v5 )
    {
      std::wstring::_Tidy_deallocate((__int64)v5 + 88);
      v7 = (wil::details *)*((_QWORD *)v5 + 6);
      if ( v7 )
        wil::details::CloseHandle(v7, v6);
      std::wstring::_Tidy_deallocate((__int64)v5 + 8);
      operator delete(v5);
    }
  }
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>>::clear(this + 49);
  if ( *((_BYTE *)this + 808) )
  {
    v8 = (char *)&unk_1802E91F8;
    v9 = 3LL;
    do
    {
      *(_OWORD *)v11 = *(_OWORD *)&(&off_18029A7F0)[2 * *v8];
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(xmmword_1803812E0);
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  if ( v13 )
  {
    v10 = _Mtx_unlock(v12);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
}
