/*
 * XREFs of ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180067AEC
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180067DA8 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FA254 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801C3014 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180045A40 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::WideStringStream *this,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 1LL;
  if ( *((_QWORD *)this + 5) > 1uLL )
    v5 = *((_QWORD *)this + 5);
  v7 = *((_QWORD *)this + 2) + v5;
  v8 = (v7 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v8 <= v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      284LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WideStringStream.h",
      a4);
    __debugbreak();
  }
  std::wstring::reserve((void **)this, v8);
  v9 = *((_QWORD *)this + 5);
  if ( v9 )
  {
    if ( v9 > 1 )
      std::wstring::append(this, v9 - 1, *((unsigned __int16 *)this + 17));
    std::wstring::push_back((void **)this, a2);
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    std::wstring::push_back((void **)this, a2);
  }
  return this;
}
