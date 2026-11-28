/*
 * XREFs of ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008007C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180088610 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x18004191C (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800797E8 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3OrGreater(__int64 a1)
{
  unsigned __int64 v1; // rax
  _QWORD *v2; // r10
  char v3; // al
  bool result; // al
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), 0LL, 46);
  result = v1 - 1 > 0xFFFFFFFFFFFFFFFDuLL
        || (std::wstring_view::substr(v2, (__int64 *)&v5, 0LL, v1),
            v3 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>((const void **)&v5),
            (unsigned __int8)v3 < 2u)
        || (unsigned __int8)v3 >= 3u;
  return result;
}
