/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x1800446D0
 * Callers:
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18014E458 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180194FF0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A0D28 (-UpdateOneSettingsValue@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18002D9C8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004402C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801925B8 (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, CLSID *a3)
{
  char v6; // bl
  char **v7; // rax
  int v8; // eax
  char **v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  char *v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i si128; // [rsp+50h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v6 = 0;
  LOWORD(v13[0]) = 0;
  v11 = *a2;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v11, (char *)v13) )
  {
    v7 = v13;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (char **)v13[0];
    *(_QWORD *)&v11 = v7;
    *((_QWORD *)&v11 + 1) = si128.m128i_i64[0];
    v8 = Microsoft::Diagnostics::Utils::String::GUIDFromString(&v11, a3, 0);
    if ( v8 < 0 )
    {
      v10 = v13;
      if ( si128.m128i_i64[1] >= 8uLL )
        v10 = (char **)v13[0];
      *(_QWORD *)&v11 = v10;
      *((_QWORD *)&v11 + 1) = si128.m128i_i64[0];
      v12 = *a2;
      ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int128 *))Microsoft::Diagnostics::SettingsManager::HandleInvalidSetting)(
        a1,
        (unsigned int)v8,
        &v12,
        &v11);
    }
    else
    {
      v6 = 1;
    }
    std::wstring::_Tidy_deallocate(v13);
    return v6;
  }
  else
  {
    std::wstring::_Tidy_deallocate(v13);
    return 0;
  }
}
