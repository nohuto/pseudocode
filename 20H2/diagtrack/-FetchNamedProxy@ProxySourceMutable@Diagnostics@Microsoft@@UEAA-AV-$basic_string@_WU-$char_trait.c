/*
 * XREFs of ?FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180177180
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013D434 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ProxySourceMutable::FetchNamedProxy(_QWORD *a1, __int64 a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __m128i v10; // [rsp+20h] [rbp-18h] BYREF

  v4 = (std::_Mutex_base *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  v7 = a1[13];
  if ( v7 )
  {
    v8 = a1 + 11;
    if ( a1[14] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v10.m128i_i64[0] = (__int64)v8;
    v10.m128i_i64[1] = v7;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString((char **)a2, &v10, v5, v6);
    std::_Mutex_base::unlock(v4);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    std::_Mutex_base::unlock(v4);
  }
  return a2;
}
