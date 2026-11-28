/*
 * XREFs of ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800E7970
 * Callers:
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E7538 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E7774 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800CAAAC (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B47F8 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  _QWORD *v3; // rdi
  bool v4; // zf
  __int64 v5; // rcx
  bool v6; // bl
  Microsoft::Diagnostics::XTokenIdentityProvider *v7; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h]

  v7 = this;
  std::_Mutex_base::lock(this);
  v8 = 1;
  if ( *((_BYTE *)this + 80) )
  {
    std::_Mutex_base::unlock(this);
    return 0;
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 88);
    v4 = *((_QWORD *)this + 11) == 0LL;
    if ( !*((_QWORD *)this + 11) )
    {
      if ( *((_BYTE *)this + 81) )
      {
        v5 = *((_QWORD *)this + 12);
        *v3 = v5;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 11);
        if ( CoCreateInstance(
               &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
               0LL,
               0x17u,
               &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
               (LPVOID *)this + 11) == -2147221164 )
          Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      }
      v4 = *v3 == 0LL;
    }
    v6 = !v4;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v7);
    return v6;
  }
}
