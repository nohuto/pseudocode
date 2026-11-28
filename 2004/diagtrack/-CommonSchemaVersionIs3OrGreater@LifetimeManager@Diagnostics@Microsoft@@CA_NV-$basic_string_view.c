/*
 * XREFs of ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3450
 * Callers:
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800E329C (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180090340 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800BA340 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180121EAC (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3OrGreater(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r10
  char v3; // al
  bool result; // al
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), 0LL, 46);
  result = (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL
        || (std::wstring_view::substr(v2, &v5, 0LL, v1),
            v3 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v5),
            (unsigned __int8)v3 < 2u)
        || (unsigned __int8)v3 >= 3u;
  return result;
}
