/*
 * XREFs of ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180062908
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180062C6C (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FB810 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801C99F4 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045D0C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180050B5C (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18005ED44 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::WideStringStream *this,
        unsigned __int16 a2)
{
  __int64 v3; // r9
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 1LL;
  if ( *((_QWORD *)this + 5) > 1uLL )
    v3 = *((_QWORD *)this + 5);
  v5 = *((_QWORD *)this + 2) + v3;
  v6 = (v5 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v6 <= v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      291LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WideStringStream.h",
      (const char *)v5);
    __debugbreak();
  }
  std::wstring::reserve((void **)this, v6);
  v7 = *((_QWORD *)this + 5);
  if ( v7 )
  {
    if ( v7 > 1 )
      std::wstring::append(this, v7 - 1, *((_WORD *)this + 17));
    std::wstring::push_back((void **)this, a2);
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    std::wstring::push_back((void **)this, a2);
  }
  return this;
}
