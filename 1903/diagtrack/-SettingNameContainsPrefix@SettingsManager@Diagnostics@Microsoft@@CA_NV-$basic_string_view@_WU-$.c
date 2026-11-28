/*
 * XREFs of ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800A7794
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18009E318 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18009F9E8 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18005A720 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18009BEF8 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int128 v4; // xmm1
  __int64 *v7; // rax
  _WORD *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_OWORD *)a2;
  v10 = *(_OWORD *)a1;
  v11 = v4;
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v11, &v10) )
  {
    v7 = std::wstring_view::substr(a2, (__int64 *)&v11, *(_QWORD *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::assign((char *)a3, (const void *)*v7, _mm_srli_si128(*(__m128i *)v7, 8).m128i_u64[0]);
    return 1;
  }
  else
  {
    v9 = (_WORD *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 8uLL )
      v9 = *(_WORD **)a3;
    *(_QWORD *)(a3 + 16) = 0LL;
    *v9 = 0;
    return 0;
  }
}
