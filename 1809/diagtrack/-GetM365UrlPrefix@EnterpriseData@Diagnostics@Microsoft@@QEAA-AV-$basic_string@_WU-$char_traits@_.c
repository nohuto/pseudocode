/*
 * XREFs of ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D1CC8
 * Callers:
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180219380 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     TelGetStringPolicy @ 0x1801EEA1C (TelGetStringPolicy.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetM365UrlPrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r8
  bool v5; // cf
  _WORD *v6; // rcx
  _WORD v8[256]; // [rsp+30h] [rbp-218h] BYREF

  v3 = a1 + 648;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 640), 0, 1) == 1 )
  {
    if ( (int)TelGetStringPolicy(a1, v8) < 0 )
    {
      v5 = *(_QWORD *)(v3 + 24) < 8uLL;
      v6 = (_WORD *)v3;
      *(_QWORD *)(v3 + 16) = 0LL;
      if ( !v5 )
        v6 = *(_WORD **)v3;
      *v6 = 0;
    }
    else
    {
      v4 = -1LL;
      do
        ++v4;
      while ( v8[v4] );
      std::wstring::assign((char *)v3, v8, v4);
    }
  }
  std::wstring::wstring(a2);
  return a2;
}
