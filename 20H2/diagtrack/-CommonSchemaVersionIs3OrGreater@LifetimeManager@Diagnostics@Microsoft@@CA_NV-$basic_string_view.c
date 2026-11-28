/*
 * XREFs of ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010EEC4
 * Callers:
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18010ED10 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180046FF0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072800 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3OrGreater(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // al
  bool result; // al
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), 0LL, 46);
  result = (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL
        || (std::wstring_view::substr(v2, &v8, 0LL, v1),
            v6 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v8, v3, v4, v5),
            (unsigned __int8)v6 < 2u)
        || (unsigned __int8)v6 >= 3u;
  return result;
}
