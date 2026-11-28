/*
 * XREFs of ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x180059480
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180056CA8 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180059710 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F7AFC (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

bool __fastcall Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema(__int64 a1, __int64 a2)
{
  const char *v2; // r9
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4[1] = 3LL;
  v4[0] = L"ver";
  JsonBuilder::find<>(a1 + 8, &v5, a2, (__int64)v4);
  if ( !DWORD2(v5) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      44LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v2);
    __debugbreak();
  }
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
    &v5,
    *(_QWORD *)v5 + 4LL * DWORD2(v5));
  return (unsigned __int16)(*(_WORD *)v5 - 51) <= 1u;
}
