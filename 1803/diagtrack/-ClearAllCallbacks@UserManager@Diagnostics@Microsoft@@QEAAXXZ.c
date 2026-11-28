/*
 * XREFs of ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007F61C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXJ@Z @ 0x18000DB70 (-throw_hresult@winrt@@YAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::ClearAllCallbacks(Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 *v10; // rbx
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  char v14; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v12, this);
  v3 = *((_QWORD *)this + 25);
  v4 = *((_QWORD *)this + 24);
  if ( v4 != v3 )
  {
    do
    {
      v5 = *(_QWORD *)(v4 + 56);
      if ( v5 )
      {
        LOBYTE(v2) = v5 != v4;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v2);
        *(_QWORD *)(v4 + 56) = 0LL;
      }
      v4 += 64LL;
    }
    while ( v4 != v3 );
    v4 = *((_QWORD *)this + 24);
  }
  *((_QWORD *)this + 25) = v4;
  v6 = *((_QWORD *)this + 28);
  v7 = *((_QWORD *)this + 27);
  if ( v7 != v6 )
  {
    do
    {
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v7);
      v7 += 64LL;
    }
    while ( v7 != v6 );
    v7 = *((_QWORD *)this + 27);
  }
  *((_QWORD *)this + 28) = v7;
  if ( *((_QWORD *)this + 31) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 128LL))(
           *((_QWORD *)this + 30),
           *((_QWORD *)this + 31));
    if ( v8 < 0 )
      winrt::throw_hresult((winrt *)(unsigned int)v8);
    *((_QWORD *)this + 31) = 0LL;
  }
  if ( *((_QWORD *)this + 32) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 96LL))(
           *((_QWORD *)this + 30),
           *((_QWORD *)this + 32));
    if ( v9 < 0 )
      winrt::throw_hresult((winrt *)(unsigned int)v9);
    *((_QWORD *)this + 32) = 0LL;
  }
  v10 = (__int64 *)((char *)this + 240);
  if ( v10 != (__int64 *)&v14 )
  {
    if ( *v10 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref(v10);
    *v10 = 0LL;
  }
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
