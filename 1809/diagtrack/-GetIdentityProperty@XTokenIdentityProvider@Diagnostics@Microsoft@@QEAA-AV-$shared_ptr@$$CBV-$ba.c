/*
 * XREFs of ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D3FFC
 * Callers:
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801B38E0 (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEA_W@Z @ 0x1800D3AF8 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEA_W@std@@Y.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D3BD8 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D3C34 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800D4238 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800D4290 (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        unsigned int a3,
        __m128i *a4)
{
  __m128i *v4; // rbx
  int v7; // r15d
  int v8; // r14d
  Microsoft::Diagnostics::XTokenIdentityProvider *v9; // rcx
  __m128i v10; // xmm1
  __int64 v11; // r13
  void *v12; // r15
  DWORD LastError; // ebx
  _QWORD *v14; // r8
  Microsoft::Diagnostics::XTokenIdentityProvider *v15; // rcx
  int v16; // eax
  int v18; // eax
  LPVOID pv; // [rsp+30h] [rbp-49h] BYREF
  __m128i *v20; // [rsp+38h] [rbp-41h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-39h]
  _Mtx_t v22; // [rsp+48h] [rbp-31h] BYREF
  char v23; // [rsp+50h] [rbp-29h]
  __int64 v24; // [rsp+58h] [rbp-21h]
  _QWORD v25[3]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-1h]

  v24 = -2LL;
  v4 = a4;
  v20 = a4;
  v21 = a3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v22, this);
  if ( *((_BYTE *)this + 80) )
  {
LABEL_16:
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v23 )
    {
      v16 = _Mtx_unlock(v22);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
    return a2;
  }
  v7 = -2147467259;
  v8 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_13;
    pv = 0LL;
    v10 = *v4;
    v11 = *((_QWORD *)this + 11);
    v25[2] = 0LL;
    v26 = 7LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign((char *)v25, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
    v12 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v12);
      SetLastError(LastError);
    }
    pv = 0LL;
    v14 = v25;
    if ( v26 >= 8 )
      v14 = (_QWORD *)v25[0];
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, LPVOID *))(*(_QWORD *)v11 + 480LL))(v11, v21, v14, &pv);
    std::wstring::_Tidy_deallocate((__int64)v25);
    if ( v7 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v15, v7) )
    {
      v9 = (Microsoft::Diagnostics::XTokenIdentityProvider *)pv;
      if ( pv )
        CoTaskMemFree(pv);
LABEL_14:
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v9, v7) )
        Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_16;
    }
    wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((char *)this + 88);
    v9 = (Microsoft::Diagnostics::XTokenIdentityProvider *)pv;
    if ( pv )
      CoTaskMemFree(pv);
    v4 = v20;
LABEL_13:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_14;
  }
  v20 = (__m128i *)pv;
  std::make_shared<std::wstring const,wchar_t *>(a2, (_WORD **)&v20);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v23 )
  {
    v18 = _Mtx_unlock(v22);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  return a2;
}
