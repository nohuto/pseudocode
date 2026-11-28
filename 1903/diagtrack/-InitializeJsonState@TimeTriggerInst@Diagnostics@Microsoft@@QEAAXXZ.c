/*
 * XREFs of ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CD918
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F868 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18009AD10 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState(
        Microsoft::Diagnostics::TimeTriggerInst *this)
{
  const wchar_t *v1; // rdi
  __m128i *CommonSchemaVersionString; // rax
  __m128i *FullyQualifiedName; // rax
  __int128 v5; // [rsp+40h] [rbp-40h] BYREF
  const wchar_t *v6; // [rsp+50h] [rbp-30h] BYREF
  __int64 v7; // [rsp+58h] [rbp-28h]
  __int128 v8; // [rsp+60h] [rbp-20h] BYREF
  __int128 v9; // [rsp+70h] [rbp-10h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+20h] BYREF

  v1 = (const wchar_t *)((char *)this + 8);
  DWORD2(v5) = 0;
  v6 = L"a";
  *(_QWORD *)&v5 = (char *)this + 8;
  v8 = v5;
  v7 = 1LL;
  JsonBuilder::AddValue((_DWORD)this + 8, (unsigned int)&v5, 0, (unsigned int)&v8, (__int64)&v6, 255, 0, 0LL);
  v6 = L"ver";
  v7 = 3LL;
  CommonSchemaVersionString = (__m128i *)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
                                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                           &v8);
  JsonBuilder::AddValue(
    (_DWORD)v1,
    (unsigned int)&v9,
    0,
    (unsigned int)&v5,
    (__int64)&v6,
    245,
    2 * _mm_srli_si128(*CommonSchemaVersionString, 8).m128i_u32[0],
    CommonSchemaVersionString->m128i_i64[0]);
  v6 = L"name";
  v7 = 4LL;
  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, &v9);
  JsonBuilder::AddValue(
    (_DWORD)v1,
    (unsigned int)&v8,
    0,
    (unsigned int)&v5,
    (__int64)&v6,
    245,
    2 * _mm_srli_si128(*FullyQualifiedName, 8).m128i_u32[0],
    FullyQualifiedName->m128i_i64[0]);
  v7 = 4LL;
  v6 = L"time";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v9, 0, (unsigned int)&v5, (__int64)&v6, 250, 8, (__int64)this + 256);
  v6 = L"ext";
  v7 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v5, (__int64)&v6, 255, 0, 0LL);
  v6 = (const wchar_t *)L"utc";
  v7 = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v9, 0, (unsigned int)&v8, (__int64)&v6, 255, 0, 0LL);
  LODWORD(v7) = 0;
  v6 = v1;
  *(_QWORD *)&v5 = L"data";
  *((_QWORD *)&v5 + 1) = 4LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v8, 0, (unsigned int)&v6, (__int64)&v5, 255, 0, 0LL);
  v10 = *((_QWORD *)this + 114);
  v7 = 10LL;
  v6 = L"durationms";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v9, 0, (unsigned int)&v8, (__int64)&v6, 246, 8, (__int64)&v10);
  LOBYTE(v10) = *((_BYTE *)this + 896);
  v7 = 16LL;
  v6 = L"allowscoalescing";
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v9, 0, (unsigned int)&v8, (__int64)&v6, 249, 1, (__int64)&v10);
}
