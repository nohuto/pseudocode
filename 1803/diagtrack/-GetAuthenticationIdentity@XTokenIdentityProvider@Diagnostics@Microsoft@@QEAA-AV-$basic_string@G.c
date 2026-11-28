/*
 * XREFs of ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800B17F0
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B16B0 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B1704 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800B1B74 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800B1BA8 (-reset@-$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        _QWORD *a3)
{
  int v6; // r14d
  int v7; // esi
  Microsoft::Diagnostics::XTokenIdentityProvider *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r11
  int v12; // eax
  Microsoft::Diagnostics::XTokenIdentityProvider *v13; // rcx
  unsigned __int64 v14; // r8
  int v15; // eax
  _Mtx_t v17; // [rsp+70h] [rbp-10h] BYREF
  char v18; // [rsp+78h] [rbp-8h]
  LPVOID v19; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v20; // [rsp+C8h] [rbp+48h]
  LPVOID pv; // [rsp+D8h] [rbp+58h] BYREF

  v20 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v17, this);
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( *((_BYTE *)this + 80) )
    goto LABEL_21;
  v6 = -2147467259;
  v7 = 0;
  while ( 1 )
  {
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      goto LABEL_10;
    pv = 0LL;
    v19 = 0LL;
    v9 = std::wstring::c_str(a3);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, _QWORD *, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *))(v10 + 104))(
            v11,
            0LL,
            0LL,
            L"POST",
            v9,
            0LL,
            0LL,
            0,
            &v19,
            &pv);
    v6 = v12;
    if ( v12 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v13, v12) )
      goto LABEL_15;
    wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset((char *)this + 88);
    if ( pv )
      CoTaskMemFree(pv);
    v8 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v19;
    if ( v19 )
      CoTaskMemFree(v19);
LABEL_10:
    if ( (unsigned int)++v7 >= 3 )
      goto LABEL_19;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( *((_WORD *)v19 + v14) );
  std::wstring::assign((char *)a2, v19, v14);
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  v8 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v19;
  if ( v19 )
    CoTaskMemFree(v19);
LABEL_19:
  if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v8, v6) )
    Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
LABEL_21:
  if ( v18 )
  {
    v15 = _Mtx_unlock(v17);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  return a2;
}
