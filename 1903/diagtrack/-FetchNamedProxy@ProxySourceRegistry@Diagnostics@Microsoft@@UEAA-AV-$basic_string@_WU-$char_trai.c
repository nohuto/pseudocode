/*
 * XREFs of ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180234F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B21D4 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180234D84 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::FetchNamedProxy(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  const void *v7; // [rsp+20h] [rbp-60h] BYREF
  __int64 v8; // [rsp+28h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-50h]
  _QWORD v10[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  unsigned __int64 v12; // [rsp+50h] [rbp-30h]
  _QWORD v13[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]
  unsigned __int64 v15; // [rsp+70h] [rbp-10h]

  v9 = -2LL;
  v7 = a2;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8, (__int64)v10);
  if ( v11 )
  {
    *((_BYTE *)xmmword_180381340 + 28) = 1;
    v4 = v10;
    if ( v12 >= 8 )
      v4 = (_QWORD *)v10[0];
    v7 = v4;
    v8 = v11;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString((void **)a2, &v7);
  }
  else
  {
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320, (__int64)v13);
    if ( v14 )
    {
      *((_BYTE *)xmmword_180381340 + 28) = 1;
      v5 = v13;
      if ( v15 >= 8 )
        v5 = (_QWORD *)v13[0];
      v7 = v5;
      v8 = v14;
      Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString((void **)a2, &v7);
    }
    else
    {
      a2[2] = 0LL;
      a2[3] = 7LL;
      *(_WORD *)a2 = 0;
    }
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  return a2;
}
