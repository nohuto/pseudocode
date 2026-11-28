/*
 * XREFs of ?CommonSchemaVersionIs3OrGreater@LifetimeManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180015C88
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800929E0 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800845A8 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::CommonSchemaVersionIs3OrGreater(_QWORD *a1)
{
  __int64 v1; // rax
  Microsoft::Diagnostics *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r10
  unsigned __int8 v5; // al
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = std::_Traits_find_ch<std::char_traits<wchar_t>>(*a1, a1[1], 0LL, 46LL);
  if ( (unsigned __int64)(v1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    return Microsoft::Diagnostics::DefaultShouldUploadToOneCollector(v2);
  std::wstring_view::substr(v4, &v7, v3, v1);
  v5 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v7);
  if ( v5 < 2u )
    return Microsoft::Diagnostics::DefaultShouldUploadToOneCollector(v2);
  else
    return v5 >= 3u;
}
