/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801B0400
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180025610 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180019970 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180019A68 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __m128i *CommonSchemaVersionString; // rax
  __m128i v7; // xmm1
  __int64 result; // rax
  __int128 v9; // xmm2
  __int128 v10; // xmm0
  __int64 v11; // [rsp+40h] [rbp-51h]
  __int128 v12; // [rsp+48h] [rbp-49h] BYREF
  const wchar_t *v13; // [rsp+58h] [rbp-39h] BYREF
  __int64 v14; // [rsp+60h] [rbp-31h]
  __int128 v15; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v16[64]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+27h]
  __int64 v18; // [rsp+108h] [rbp+77h] BYREF

  v18 = a3;
  v3 = a1 + 8;
  v14 = 1LL;
  *(_QWORD *)&v12 = a1 + 8;
  v13 = L"a";
  DWORD2(v12) = 0;
  v15 = v12;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v12, 0, (unsigned int)&v15, (__int64)&v13, 255, 0, 0LL);
  v13 = L"ver";
  v14 = 3LL;
  CommonSchemaVersionString = (__m128i *)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                           &v15);
  JsonBuilder::AddValue(
    v3,
    (unsigned int)v16,
    0,
    (unsigned int)&v12,
    (__int64)&v13,
    245,
    2 * _mm_srli_si128(*CommonSchemaVersionString, 8).m128i_u32[0],
    CommonSchemaVersionString->m128i_i64[0]);
  v7 = *a2;
  v11 = a2->m128i_i64[0];
  v13 = L"name";
  v14 = 4LL;
  JsonBuilder::AddValue(
    v3,
    (unsigned int)v16,
    0,
    (unsigned int)&v12,
    (__int64)&v13,
    245,
    2 * _mm_srli_si128(v7, 8).m128i_u32[0],
    v11);
  v14 = 4LL;
  v13 = L"time";
  JsonBuilder::AddValue(v3, (unsigned int)v16, 0, (unsigned int)&v12, (__int64)&v13, 250, 8, (__int64)&v18);
  v14 = 3LL;
  v13 = L"ext";
  JsonBuilder::AddValue(v3, (unsigned int)&v15, 0, (unsigned int)&v12, (__int64)&v13, 255, 0, 0LL);
  v13 = (const wchar_t *)L"utc";
  v14 = 3LL;
  JsonBuilder::AddValue(v3, (unsigned int)v16, 0, (unsigned int)&v15, (__int64)&v13, 255, 0, 0LL);
  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v13 = L"metadata";
    v14 = 8LL;
    JsonBuilder::AddValue(v3, (unsigned int)&v12, 0, (unsigned int)&v15, (__int64)&v13, 255, 0, 0LL);
    *(_OWORD *)(a1 + 768) = v12;
  }
  *(_QWORD *)&v15 = v3;
  DWORD2(v15) = 0;
  v13 = (const wchar_t *)L"data";
  v14 = 4LL;
  result = JsonBuilder::AddValue(v3, (unsigned int)&v12, 0, (unsigned int)&v15, (__int64)&v13, 255, 0, 0LL);
  *(_QWORD *)&v15 = v3;
  v9 = *(_OWORD *)(a1 + 768);
  *(_OWORD *)(a1 + 784) = v12;
  DWORD2(v15) = 0;
  v10 = v15;
  LOWORD(v17) = 256;
  *(_OWORD *)(a1 + 800) = v9;
  *(_OWORD *)(a1 + 816) = v10;
  *(_QWORD *)(a1 + 832) = v17;
  return result;
}
