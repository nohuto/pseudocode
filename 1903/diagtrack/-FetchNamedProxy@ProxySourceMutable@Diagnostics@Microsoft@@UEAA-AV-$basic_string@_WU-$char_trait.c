/*
 * XREFs of ?FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180234E60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180234D84 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ProxySourceMutable::FetchNamedProxy(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const void *v6; // rcx
  int v7; // eax
  _QWORD *v8; // rax
  int v9; // eax
  const void *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *(const void **)(a1 + 104);
  if ( v6 )
  {
    v8 = (_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(a1 + 112) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v11[0] = v8;
    v11[1] = v6;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString((void **)a2, v11);
    v9 = _Mtx_unlock(v4);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    v7 = _Mtx_unlock(v4);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return a2;
}
