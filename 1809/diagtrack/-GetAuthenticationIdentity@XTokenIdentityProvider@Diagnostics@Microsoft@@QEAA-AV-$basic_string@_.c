/*
 * XREFs of ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D3D28
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D3BD8 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800D3C34 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800D4238 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800D4290 (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        __m128i *a3)
{
  __m128i *v3; // rbx
  int v6; // r15d
  int v7; // r14d
  Microsoft::Diagnostics::XTokenIdentityProvider *v8; // rcx
  __m128i v9; // xmm1
  __int64 v10; // r13
  void *v11; // r15
  DWORD LastError; // ebx
  void *v13; // r15
  DWORD v14; // ebx
  _QWORD *v15; // rcx
  Microsoft::Diagnostics::XTokenIdentityProvider *v16; // rcx
  unsigned __int64 v17; // r8
  int v18; // eax
  LPVOID v20; // [rsp+68h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-41h] BYREF
  int v22; // [rsp+78h] [rbp-39h]
  __m128i *v23; // [rsp+80h] [rbp-31h]
  _Mtx_t v24; // [rsp+88h] [rbp-29h] BYREF
  char v25; // [rsp+90h] [rbp-21h]
  __int64 v26; // [rsp+98h] [rbp-19h]
  _QWORD *v27; // [rsp+A0h] [rbp-11h]
  _QWORD v28[3]; // [rsp+A8h] [rbp-9h] BYREF
  unsigned __int64 v29; // [rsp+C0h] [rbp+Fh]

  v26 = -2LL;
  v3 = a3;
  v23 = a3;
  v27 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v24, this);
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v22 = 1;
  if ( *((_BYTE *)this + 80) )
    goto LABEL_28;
  v6 = -2147467259;
  v7 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_17;
    v20 = 0LL;
    pv = 0LL;
    v9 = *v3;
    v10 = *((_QWORD *)this + 11);
    v28[2] = 0LL;
    v29 = 7LL;
    LOWORD(v28[0]) = 0;
    std::wstring::assign((char *)v28, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
    v11 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v11);
      SetLastError(LastError);
    }
    pv = 0LL;
    v13 = v20;
    if ( v20 )
    {
      v14 = GetLastError();
      CoTaskMemFree(v13);
      SetLastError(v14);
    }
    v20 = 0LL;
    v15 = v28;
    if ( v29 >= 8 )
      v15 = (_QWORD *)v28[0];
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *))(*(_QWORD *)v10 + 104LL))(
           v10,
           0LL,
           0LL,
           L"POST",
           v15,
           0LL,
           0LL,
           0,
           &v20,
           &pv);
    std::wstring::_Tidy_deallocate((__int64)v28);
    if ( v6 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v16, v6) )
      goto LABEL_22;
    wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((char *)this + 88);
    if ( pv )
      CoTaskMemFree(pv);
    v8 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v20;
    if ( v20 )
      CoTaskMemFree(v20);
    v3 = v23;
LABEL_17:
    if ( (unsigned int)++v7 >= 3 )
      goto LABEL_26;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( *((_WORD *)v20 + v17) );
  std::wstring::assign((char *)a2, v20, v17);
LABEL_22:
  if ( pv )
    CoTaskMemFree(pv);
  v8 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v20;
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_26:
  if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v8, v6) )
    Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
LABEL_28:
  if ( v25 )
  {
    v18 = _Mtx_unlock(v24);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  return a2;
}
