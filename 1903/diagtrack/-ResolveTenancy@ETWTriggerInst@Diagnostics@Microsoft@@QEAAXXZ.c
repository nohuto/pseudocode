/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CCA2C
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x1800C6250 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@_N@Z @ 0x1801CC1F0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180037580 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  char *v1; // rbx
  Microsoft::Diagnostics::ETWTriggerInst *v2; // r10
  bool v3; // cf
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // r11
  char v7; // al
  char *v8; // rdi
  _QWORD *v9; // rax
  _WORD *v10; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (char *)this + 320;
  v2 = this;
  v3 = *((_QWORD *)this + 43) < 8uLL;
  v4 = (_WORD *)((char *)this + 320);
  if ( !v3 )
    v4 = *(_WORD **)v1;
  if ( *((_QWORD *)v1 + 2) < 5uLL || ((*v4 - 79) & 0xFFDF) != 0 || v4[1] != 58 || v4[2] == 45 )
  {
    v7 = 0;
  }
  else
  {
    v5 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, *((_QWORD *)v1 + 2), 3uLL, 45);
    if ( v5 < 3 || v5 >= v6 - 1 )
    {
      v8 = (char *)v2 + 352;
LABEL_11:
      std::wstring::operator=(v8, (unsigned __int64 *)(*((_QWORD *)v2 + 67) + 80LL));
      return;
    }
    v7 = 1;
  }
  v8 = (char *)v2 + 352;
  if ( !v7 )
    goto LABEL_11;
  v9 = std::wstring::substr((__int64)v1, v11, 2uLL);
  std::wstring::operator=(v8, (__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v10 = v1;
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v10 = *(_WORD **)v1;
  *((_QWORD *)v1 + 2) = 0LL;
  *v10 = 0;
}
