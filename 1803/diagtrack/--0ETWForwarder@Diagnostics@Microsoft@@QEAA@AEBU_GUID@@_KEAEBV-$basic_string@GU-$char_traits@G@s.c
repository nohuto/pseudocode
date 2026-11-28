/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801722D0
 * Callers:
 *     ??$?0AEBU_GUID@@AEB_KEAEAY0CB@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CBG@Z @ 0x1800D0F68 (--$-0AEBU_GUID@@AEB_KEAEAY0CB@$$CBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@.c)
 *     ??$?0AEBU_GUID@@HEAEBQEBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEBQEBG@Z @ 0x1800D105C (--$-0AEBU_GUID@@HEAEBQEBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800DA020 (--$-0AEBU_GUID@@HEAEAY0BL@$$CBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1801723E4 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18016F508 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        char a6,
        ...)
{
  __int64 ForwarderIdForGuid; // rax
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF

  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ETWForwarder::`vftable';
  *(_OWORD *)(a1 + 48) = *a2;
  *(_QWORD *)(a1 + 64) = a3;
  *(_QWORD *)(a1 + 72) = a3;
  *(_BYTE *)(a1 + 80) = a4;
  *(_BYTE *)(a1 + 82) = a6;
  *(_BYTE *)(a1 + 83) = 0;
  std::wstring::wstring(a1 + 88, a5);
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  ForwarderIdForGuid = Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid((__int64)v10, (__int64)a2, a6);
  std::wstring::operator=((_OWORD *)(a1 + 16), ForwarderIdForGuid);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return a1;
}
