/*
 * XREFs of ?GetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18011131C
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800D5158 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800D6E30 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18005715C (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Lbound@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180108AC8 (--$_Lbound@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tre_ea_180108AC8.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::GetScenarioByStableId(
        __int64 a1,
        _QWORD *a2,
        const void **a3)
{
  __int64 *v5; // rsi
  __int64 v6; // rbp
  __int64 *v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  _BYTE v11[32]; // [rsp+28h] [rbp-50h] BYREF

  v5 = (__int64 *)(a1 + 400);
  v6 = std::wstring::wstring((__int64)v11, a3);
  v7 = std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::less<void>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>>,0>>::_Lbound<std::wstring>(
         v5,
         v6);
  v8 = (__int64)v7;
  if ( v7 == (__int64 *)*v5 || (LOBYTE(v9) = std::wstring::compare(v6, (__int64)(v7 + 4)), v9 < 0) )
    v8 = *v5;
  std::wstring::_Tidy_deallocate((__int64)v11);
  if ( v8 == *v5 || !*(_QWORD *)(v8 + 48) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(**(_QWORD **)(a1 + 616) + 8LL))(
      *(_QWORD *)(a1 + 616),
      a2,
      v8 + 64);
  }
  return a2;
}
