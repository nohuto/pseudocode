/*
 * XREFs of ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C78E8
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18006DD78 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7798 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800C77F4 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800C7DB0 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C7E00 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        const void **a3)
{
  const void **v3; // rbx
  int v6; // r14d
  int v7; // r15d
  Microsoft::Diagnostics::XTokenIdentityProvider *v8; // rcx
  _QWORD *v9; // r14
  void *v10; // r12
  DWORD LastError; // ebx
  void *v12; // r12
  DWORD v13; // ebx
  Microsoft::Diagnostics::XTokenIdentityProvider *v14; // rcx
  unsigned __int64 v15; // r8
  int v16; // eax
  LPVOID v18; // [rsp+68h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-51h] BYREF
  int v20; // [rsp+78h] [rbp-49h]
  const void **v21; // [rsp+80h] [rbp-41h]
  __int64 v22; // [rsp+88h] [rbp-39h]
  __int64 (__fastcall *v23)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *); // [rsp+90h] [rbp-31h]
  _Mtx_t v24; // [rsp+98h] [rbp-29h] BYREF
  char v25; // [rsp+A0h] [rbp-21h]
  __int64 v26; // [rsp+A8h] [rbp-19h]
  _QWORD *v27; // [rsp+B0h] [rbp-11h]
  _BYTE v28[32]; // [rsp+B8h] [rbp-9h] BYREF

  v26 = -2LL;
  v3 = a3;
  v21 = a3;
  v27 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v24, this);
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v20 = 1;
  if ( *((_BYTE *)this + 80) )
    goto LABEL_28;
  v6 = -2147467259;
  v7 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_17;
    v18 = 0LL;
    pv = 0LL;
    v22 = *((_QWORD *)this + 11);
    v23 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *))(*(_QWORD *)v22 + 104LL);
    v9 = (_QWORD *)std::wstring::wstring((__int64)v28, v3);
    v10 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v10);
      SetLastError(LastError);
    }
    pv = 0LL;
    v12 = v18;
    if ( v18 )
    {
      v13 = GetLastError();
      CoTaskMemFree(v12);
      SetLastError(v13);
    }
    v18 = 0LL;
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v6 = v23(v22, 0LL, 0LL, L"POST", v9, 0LL, 0LL, 0, &v18, &pv);
    std::wstring::_Tidy_deallocate((__int64)v28);
    if ( v6 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v14, v6) )
      goto LABEL_22;
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((char *)this + 88);
    if ( pv )
      CoTaskMemFree(pv);
    v8 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v18;
    if ( v18 )
      CoTaskMemFree(v18);
    v3 = v21;
LABEL_17:
    if ( (unsigned int)++v7 >= 3 )
      goto LABEL_26;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( *((_WORD *)v18 + v15) );
  std::wstring::assign((char *)a2, v18, v15);
LABEL_22:
  if ( pv )
    CoTaskMemFree(pv);
  v8 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v18;
  if ( v18 )
    CoTaskMemFree(v18);
LABEL_26:
  if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v8, v6) )
    Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
LABEL_28:
  if ( v25 )
  {
    v16 = _Mtx_unlock(v24);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  return a2;
}
