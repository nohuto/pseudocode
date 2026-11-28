/*
 * XREFs of ?GetM365UrlPrefix@EnterpriseData@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014CB48
 * Callers:
 *     ?CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180266CA0 (-CheckForUpdatedEndpointRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     TelGetStringPolicy @ 0x180247304 (TelGetStringPolicy.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetM365UrlPrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int StringPolicy; // eax
  _WORD *v5; // rcx
  _WORD Src[256]; // [rsp+30h] [rbp-218h] BYREF

  v3 = a1 + 648;
  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 640), 0, 1) == 1 )
  {
    StringPolicy = TelGetStringPolicy(a1, Src);
    v5 = (_WORD *)v3;
    if ( StringPolicy < 0 )
    {
      if ( *(_QWORD *)(v3 + 24) >= 8uLL )
        v5 = *(_WORD **)v3;
      *(_QWORD *)(v3 + 16) = 0LL;
      *v5 = 0;
    }
    else
    {
      std::wstring::assign((void **)v3, Src);
    }
  }
  std::wstring::wstring(a2, v3);
  return a2;
}
