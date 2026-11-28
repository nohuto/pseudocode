/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C62A4
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x1800D7B00 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x1801C5AA0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  char *v1; // rbx
  Microsoft::Diagnostics::ETWTriggerInst *v2; // r10
  bool v3; // cf
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r11
  unsigned __int64 v7; // r8
  char v8; // al
  char *v9; // rdi
  _QWORD *v10; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (char *)this + 128;
  v2 = this;
  v3 = *((_QWORD *)this + 19) < 8uLL;
  v4 = (_WORD *)((char *)this + 128);
  if ( !v3 )
    v4 = *(_WORD **)v1;
  if ( *((_QWORD *)v1 + 2) < 5uLL || ((*v4 - 79) & 0xFFDF) != 0 || v4[1] != 58 || v4[2] == 45 )
  {
    v8 = 0;
  }
  else
  {
    v5 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, *((_QWORD *)v1 + 2), 3uLL, 45);
    if ( v5 < v7 || v5 >= v6 - 1 )
    {
      v9 = (char *)v2 + 160;
LABEL_11:
      std::wstring::operator=(v9, (unsigned __int64 *)(*((_QWORD *)v2 + 43) + 80LL));
      return;
    }
    v8 = 1;
  }
  v9 = (char *)v2 + 160;
  if ( !v8 )
    goto LABEL_11;
  v10 = std::wstring::substr((__int64)v1, v11, 2uLL);
  std::wstring::operator=(v9, (__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v3 = *((_QWORD *)v1 + 3) < 8uLL;
  *((_QWORD *)v1 + 2) = 0LL;
  if ( !v3 )
    v1 = *(char **)v1;
  *(_WORD *)v1 = 0;
}
