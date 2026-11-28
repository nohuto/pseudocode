/*
 * XREFs of ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844
 * Callers:
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$multimap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800651C4 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$multimap@V-$basic_strin.c)
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006DF10 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18006E5C8 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@G.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180095A04 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 *     ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x180098420 (-ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-.c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18011A534 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014D3C4 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B7098 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801CF598 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAPEBG@Z @ 0x180061A1C (--$emplace_back@AEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ??$emplace_back@AEAPEBGAEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAPEBG0@Z @ 0x180061B54 (--$emplace_back@AEAPEBGAEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::Utils::String::Split(__int64 *a1, wchar_t *a2, const wchar_t *a3)
{
  __int64 v5; // rdi
  wchar_t *i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  wchar_t *v9; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *v10; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      704LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  if ( !v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      707LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v10 = a2;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      710LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  for ( i = a2; ; v10 = i )
  {
    v9 = wcsstr(i, a3);
    if ( !v9 )
      break;
    std::vector<std::wstring>::emplace_back<unsigned short const * &,unsigned short const * &>(
      a1,
      (_BYTE **)&v10,
      (_BYTE **)&v9);
    i = &v9[v5];
  }
  std::vector<std::wstring>::emplace_back<unsigned short const * &>(a1, &v10);
  return a1;
}
