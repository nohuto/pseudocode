/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180125A14
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180043EE0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125D78 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180125D8C (-IsCommonSchema4Enabled@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  char **v3; // rdi
  __int64 v6; // r8
  bool IsCommonSchema4Enabled; // al
  wchar_t **v8; // rcx
  __int128 v9; // xmm0
  __m128i v10; // xmm0
  __int64 v11; // r8
  _OWORD *result; // rax
  __int128 v13; // xmm2
  __int128 v14; // xmm0
  int v15[4]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v16[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp-29h] BYREF
  _OWORD v18[4]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+27h]
  __int64 Src; // [rsp+108h] [rbp+77h] BYREF

  Src = a3;
  v3 = (char **)(a1 + 8);
  v17[1] = 1LL;
  v16[0] = a1 + 8;
  LODWORD(v16[1]) = 0;
  v17[0] = (__int64)L"a";
  JsonBuilder::AddValue((char **)(a1 + 8), v15, 0, (__int64)v16, (char **)v17, 0xFFu, 0, 0LL);
  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    IsCommonSchema4Enabled = Microsoft::Diagnostics::LifetimeManager::IsCommonSchema4Enabled((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v8 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( !IsCommonSchema4Enabled )
      v8 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    v9 = *(_OWORD *)v8;
  }
  else
  {
    v9 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  *(_OWORD *)v17 = v9;
  v16[1] = 3LL;
  v16[0] = (__int64)L"ver";
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v18,
    v3,
    v6,
    (__int64)v15,
    (__int64)v16,
    (char **)v17);
  v10 = *a2;
  v16[0] = (__int64)L"name";
  v17[0] = v10.m128i_i64[0];
  v17[1] = _mm_srli_si128(v10, 8).m128i_u64[0];
  v16[1] = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    v18,
    v3,
    v11,
    (__int64)v15,
    (__int64)v16,
    (char **)v17);
  v17[1] = 4LL;
  v17[0] = (__int64)L"time";
  JsonBuilder::AddValue(v3, v18, 0, (__int64)v15, (char **)v17, 0xFAu, 8u, (char *)&Src);
  v17[0] = (__int64)L"ext";
  v17[1] = 3LL;
  JsonBuilder::AddValue(v3, v16, 0, (__int64)v15, (char **)v17, 0xFFu, 0, 0LL);
  v17[0] = (__int64)L"utc";
  v17[1] = 3LL;
  JsonBuilder::AddValue(v3, v18, 0, (__int64)v16, (char **)v17, 0xFFu, 0, 0LL);
  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v17[0] = (__int64)L"metadata";
    v17[1] = 8LL;
    JsonBuilder::AddValue(v3, v15, 0, (__int64)v16, (char **)v17, 0xFFu, 0, 0LL);
    *(_OWORD *)(a1 + 968) = *(_OWORD *)v15;
  }
  v17[0] = (__int64)v3;
  LODWORD(v17[1]) = 0;
  v16[0] = (__int64)L"data";
  v16[1] = 4LL;
  result = JsonBuilder::AddValue(v3, v15, 0, (__int64)v17, (char **)v16, 0xFFu, 0, 0LL);
  v13 = *(_OWORD *)(a1 + 968);
  v17[0] = (__int64)v3;
  LODWORD(v17[1]) = 0;
  v14 = *(_OWORD *)v17;
  LOWORD(v19) = 256;
  *(_OWORD *)(a1 + 984) = *(_OWORD *)v15;
  *(_OWORD *)(a1 + 1000) = v13;
  *(_OWORD *)(a1 + 1016) = v14;
  *(_QWORD *)(a1 + 1032) = v19;
  return result;
}
