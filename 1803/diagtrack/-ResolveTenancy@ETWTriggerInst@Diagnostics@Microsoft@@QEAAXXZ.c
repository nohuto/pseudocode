/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180171DE8
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUAgentTelemetryEventMessage@23@@Z @ 0x1800B499C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x18017169C (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsPrefixedTenantTokenFormat@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180171598 (-IsPrefixedTenantTokenFormat@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$cha.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v1; // rbx
  char *v2; // rdi
  __int64 v3; // r11
  __int64 v4; // rax
  bool v5; // cf
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (_QWORD *)((char *)this + 128);
  v2 = (char *)this + 160;
  if ( Microsoft::Diagnostics::Utils::General::IsPrefixedTenantTokenFormat((_QWORD *)this + 16) )
  {
    v4 = std::wstring::substr(v1, (__int64)v6, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(v2, v4);
    std::wstring::_Tidy_deallocate((__int64)v6);
    v5 = v1[3] < 8uLL;
    v1[2] = 0LL;
    if ( !v5 )
      v1 = (_QWORD *)*v1;
    *(_WORD *)v1 = 0;
  }
  else
  {
    std::wstring::operator=(v2, (unsigned __int64 *)(*(_QWORD *)(v3 + 344) + 80LL));
  }
}
