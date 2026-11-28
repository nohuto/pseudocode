/*
 * XREFs of ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C7B94
 * Callers:
 *     ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801B1D1C (-StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEA_W@Z @ 0x1800C76B8 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEA_W@std@@Y.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7798 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800C77F4 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x1800C7DB0 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C7E00 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        __int64 a2,
        unsigned int a3,
        const void **a4)
{
  const void **v4; // r12
  int v7; // r15d
  int v8; // r14d
  Microsoft::Diagnostics::XTokenIdentityProvider *v9; // rcx
  __int64 v10; // rbx
  _QWORD *v11; // r15
  void *v12; // r12
  DWORD LastError; // ebx
  Microsoft::Diagnostics::XTokenIdentityProvider *v14; // rcx
  int v15; // eax
  int v17; // eax
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  _WORD *v19; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-49h]
  const void **v21; // [rsp+48h] [rbp-41h]
  _Mtx_t v22; // [rsp+50h] [rbp-39h] BYREF
  char v23; // [rsp+58h] [rbp-31h]
  __int64 v24; // [rsp+60h] [rbp-29h]
  __int64 v25; // [rsp+68h] [rbp-21h]
  _BYTE v26[32]; // [rsp+70h] [rbp-19h] BYREF

  v25 = -2LL;
  v4 = a4;
  v21 = a4;
  v20 = a3;
  v19 = (_WORD *)a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v22, this);
  if ( *((_BYTE *)this + 80) )
  {
LABEL_16:
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    if ( v23 )
    {
      v15 = _Mtx_unlock(v22);
      if ( v15 )
        std::_Throw_C_error(v15);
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
    v10 = *((_QWORD *)this + 11);
    v24 = v10;
    v19 = *(_WORD **)(*(_QWORD *)v10 + 480LL);
    v11 = (_QWORD *)std::wstring::wstring((__int64)v26, v4);
    v12 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v12);
      SetLastError(LastError);
      v10 = v24;
    }
    pv = 0LL;
    if ( v11[3] >= 8uLL )
      v11 = (_QWORD *)*v11;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, LPVOID *))v19)(v10, v20, v11, &pv);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( v7 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v14, v7) )
    {
      v9 = (Microsoft::Diagnostics::XTokenIdentityProvider *)pv;
      if ( pv )
        CoTaskMemFree(pv);
LABEL_14:
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v9, v7) )
        Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_16;
    }
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((char *)this + 88);
    v9 = (Microsoft::Diagnostics::XTokenIdentityProvider *)pv;
    if ( pv )
      CoTaskMemFree(pv);
    v4 = v21;
LABEL_13:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_14;
  }
  v19 = pv;
  std::make_shared<std::wstring const,wchar_t *>((_QWORD *)a2, &v19);
  if ( pv )
    CoTaskMemFree(pv);
  if ( v23 )
  {
    v17 = _Mtx_unlock(v22);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
  return a2;
}
