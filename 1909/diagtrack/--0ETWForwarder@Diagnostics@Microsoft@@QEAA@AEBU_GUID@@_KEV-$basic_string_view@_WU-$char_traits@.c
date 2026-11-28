/*
 * XREFs of ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CCE44
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAE@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAU_GUID@@AEA_KAEAE@Z @ 0x1800F3768 (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAU_GUID@@AEA_KAEAE@std@@YA-AV-$shared_ptr@.c)
 *     ??$?0AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAEAEAY0CB@$$CB_W@Z @ 0x1800F9588 (--$-0AEBU_GUID@@AEB_KEAEAY0CB@$$CB_W@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@.c)
 *     ??$?0AEBU_GUID@@HEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800F961C (--$-0AEBU_GUID@@HEAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Ref_count_obj@VETWF.c)
 *     ??$?0AEBU_GUID@@_JEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEA_J$$QEAEAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800FF0A4 (--$-0AEBU_GUID@@_JEAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Ref_count_obj@VETW.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CB_W@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CB_W@Z @ 0x180103040 (--$-0AEBU_GUID@@HEAEAY0BL@$$CB_W@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEA.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1801CCF5C (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1801C9EBC (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        char a4,
        const void **a5,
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
