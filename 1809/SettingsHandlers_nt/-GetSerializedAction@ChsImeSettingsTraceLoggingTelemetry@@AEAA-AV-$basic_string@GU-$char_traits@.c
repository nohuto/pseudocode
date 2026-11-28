/*
 * XREFs of ?GetSerializedAction@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x180148840
 * Callers:
 *     ?SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4SettingItemAction@@_NPEBG@Z @ 0x18015C9E8 (-SettingItemClicked_@ChsImeSettingsTraceLoggingTelemetry@@QEAAXW4ImeId@@W4SettingItemType@@W4Set.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x18001C434 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180098270 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18009CB54 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18009E4E4 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800B70BC (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180120298 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemAction@@@Z @ 0x18015CE4C (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CE4C.c)
 *     ?ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingItemType@@@Z @ 0x18015CF14 (-ToString@ChsImeSettingsTraceLoggingTelemetry@@AEAA-AV-$basic_string@GU-$char_trait_ea_18015CF14.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall ChsImeSettingsTraceLoggingTelemetry::GetSerializedAction(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        _WORD *a6)
{
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  __int64 *v14; // rax
  wchar_t *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[128]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v22[13]; // [rsp+C8h] [rbp-38h] BYREF
  void *v23[4]; // [rsp+130h] [rbp+30h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(&v19);
  v10 = (_QWORD *)ChsImeSettingsTraceLoggingTelemetry::ToString(v9, v23, a3);
  v11 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v20, L"(");
  std::operator<<<unsigned short>(v11, v10);
  std::wstring::_Tidy(v23, 1, 0LL);
  v13 = (_QWORD *)ChsImeSettingsTraceLoggingTelemetry::ToString(v12, v23, a4);
  v14 = (__int64 *)std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v20, L", ");
  std::operator<<<unsigned short>(v14, v13);
  std::wstring::_Tidy(v23, 1, 0LL);
  v15 = L"true";
  if ( !a5 )
    v15 = (wchar_t *)L"false";
  v16 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v20, L", ");
  std::operator<<<unsigned short,std::char_traits<unsigned short>>(v16, v15);
  v17 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v20, L", ");
  std::operator<<<unsigned short,std::char_traits<unsigned short>>(v17, a6);
  std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v20, L")");
  std::basic_stringbuf<unsigned short>::str((__int64)v21, a2);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v22);
  v22[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((struct std::ios_base *)v22);
  return a2;
}
