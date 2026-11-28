/*
 * XREFs of ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008F7D8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180088A0C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UserManager::ClearAllCallbacks(Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 *v7; // rbx
  int v8; // eax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  char v11; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v3 = *((_QWORD *)this + 27);
  v4 = *((_QWORD *)this + 26);
  if ( v4 != v3 )
  {
    do
    {
      std::_Func_class<void,>::_Tidy(v4, v2);
      v4 += 64LL;
    }
    while ( v4 != v3 );
    v4 = *((_QWORD *)this + 26);
  }
  *((_QWORD *)this + 27) = v4;
  v5 = *((_QWORD *)this + 30);
  v6 = *((_QWORD *)this + 29);
  if ( v6 != v5 )
  {
    do
    {
      std::_Func_class<void,>::_Tidy(v6, v2);
      v6 += 64LL;
    }
    while ( v6 != v5 );
    v6 = *((_QWORD *)this + 29);
  }
  *((_QWORD *)this + 30) = v6;
  if ( *((_QWORD *)this + 33) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 128LL))(
      *((_QWORD *)this + 32),
      *((_QWORD *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  if ( *((_QWORD *)this + 34) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32) + 96LL))(
      *((_QWORD *)this + 32),
      *((_QWORD *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
  v7 = (__int64 *)((char *)this + 256);
  if ( v7 != (__int64 *)&v11 )
  {
    if ( *v7 )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v7);
    *v7 = 0LL;
  }
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
