/*
 * XREFs of ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18015E930
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 * Callees:
 *     ?IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005F790 (-IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  bool IsCommonSchemaVersion3_0; // al
  const wchar_t *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int128 v10; // xmm6
  __int64 result; // rax
  __int128 v12; // xmm0
  __int64 v13; // xmm1_8
  __int128 v14; // [rsp+48h] [rbp-49h] BYREF
  __int128 v15; // [rsp+58h] [rbp-39h] BYREF
  _OWORD v16[4]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+17h]
  __int64 v18; // [rsp+108h] [rbp+77h] BYREF

  v18 = a3;
  v3 = a1 + 8;
  *(_QWORD *)&v14 = a1 + 8;
  *(_QWORD *)&v15 = L"a";
  DWORD2(v14) = 0;
  *((_QWORD *)&v15 + 1) = 1LL;
  v16[0] = v14;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v14, 0, (unsigned int)v16, (__int64)&v15, 255, 0, 0LL);
  IsCommonSchemaVersion3_0 = Microsoft::Diagnostics::LifetimeManager::IsCommonSchemaVersion3_0((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v7 = L"2.1";
  *((_QWORD *)&v15 + 1) = 3LL;
  if ( IsCommonSchemaVersion3_0 )
    v7 = L"3.0";
  v8 = -1LL;
  *(_QWORD *)&v15 = L"ver";
  v9 = -1LL;
  do
    ++v9;
  while ( v7[v9] );
  JsonBuilder::AddValue(v3, (unsigned int)v16, 0, (unsigned int)&v14, (__int64)&v15, 245, 2 * v9, (__int64)v7);
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  *(_QWORD *)&v15 = L"name";
  *((_QWORD *)&v15 + 1) = 4LL;
  do
    ++v8;
  while ( *((_WORD *)a2 + v8) );
  JsonBuilder::AddValue(v3, (unsigned int)v16, 0, (unsigned int)&v14, (__int64)&v15, 245, 2 * v8, (__int64)a2);
  *((_QWORD *)&v15 + 1) = 4LL;
  *(_QWORD *)&v15 = L"time";
  JsonBuilder::AddValue(v3, (unsigned int)v16, 0, (unsigned int)&v14, (__int64)&v15, 250, 8, (__int64)&v18);
  *(_QWORD *)&v15 = L"ext";
  *((_QWORD *)&v15 + 1) = 3LL;
  JsonBuilder::AddValue(v3, (unsigned int)v16, 0, (unsigned int)&v14, (__int64)&v15, 255, 0, 0LL);
  *(_QWORD *)&v15 = L"utc";
  *((_QWORD *)&v15 + 1) = 3LL;
  JsonBuilder::AddValue(v3, (unsigned int)&v14, 0, (unsigned int)v16, (__int64)&v15, 255, 0, 0LL);
  *(_QWORD *)&v15 = v3;
  DWORD2(v15) = 0;
  v10 = v15;
  if ( Microsoft::Diagnostics::LifetimeManager::IsCommonSchemaVersion3_0((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    *(_QWORD *)&v15 = L"metadata";
    *((_QWORD *)&v15 + 1) = 8LL;
    JsonBuilder::AddValue(v3, (unsigned int)&v14, 0, (unsigned int)v16, (__int64)&v15, 255, 0, 0LL);
    v10 = v14;
  }
  *(_QWORD *)&v16[0] = v3;
  DWORD2(v16[0]) = 0;
  *(_QWORD *)&v15 = L"data";
  *((_QWORD *)&v15 + 1) = 4LL;
  result = JsonBuilder::AddValue(v3, (unsigned int)&v14, 0, (unsigned int)v16, (__int64)&v15, 255, 0, 0LL);
  *(_QWORD *)&v16[0] = v3;
  *(_OWORD *)(a1 + 672) = v14;
  DWORD2(v16[0]) = 0;
  v12 = v16[0];
  LOWORD(v17) = 256;
  v13 = v17;
  *(_OWORD *)(a1 + 688) = v10;
  *(_OWORD *)(a1 + 704) = v12;
  *(_QWORD *)(a1 + 720) = v13;
  return result;
}
