/*
 * XREFs of ?JsonTypeFromString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BW4JsonType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180133540
 * Callers:
 *     ?Parse@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180133710 (-Parse@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilterNode@Di.c)
 *     ?Parse@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180133B90 (-Parse@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilterNode.c)
 *     ?Parse@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180134320 (-Parse@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilterNo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::JsonTypeFromString(_QWORD *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  bool v5; // bl
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0LL;
  while ( 1 )
  {
    std::wstring::wstring((char *)v7, (_WORD *)(&Microsoft::Diagnostics::Utils::ScriptFilter::k_stringTypeId)[v2]);
    v3 = a1;
    if ( a1[3] >= 8uLL )
      v3 = (_QWORD *)*a1;
    v4 = v7;
    if ( v7[3] >= 8uLL )
      v4 = (_QWORD *)v7[0];
    v5 = (unsigned int)_o__wcsicmp(v4, v3) == 0;
    std::wstring::_Tidy_deallocate((__int64)v7);
    if ( v5 )
      break;
    if ( (unsigned __int64)++v2 >= 0xB )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        126LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
        (const char *)0x87C51046LL);
      __debugbreak();
    }
  }
  return (unsigned int)(v2 + 245);
}
