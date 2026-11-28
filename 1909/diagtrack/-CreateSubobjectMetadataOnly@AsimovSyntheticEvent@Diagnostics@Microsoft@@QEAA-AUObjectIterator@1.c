/*
 * XREFs of ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801AE4FC
 * Callers:
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801AE440 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBW4JsonType@@@Z @ 0x1801ACC18 (--$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonCons.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobjectMetadataOnly(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        char a5)
{
  __int64 v5; // rdi
  bool v6; // zf
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm0
  __m128i *result; // rax
  __m128i v13; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+60h] [rbp+10h] BYREF

  v13.m128i_i32[2] = 0;
  v5 = a1 + 8;
  v6 = *(_DWORD *)(a3 + 24) == 0;
  v13.m128i_i64[0] = a1 + 8;
  v9 = v13;
  if ( !v6 )
  {
    v13 = *a4;
    v15 = 255;
    v9 = *(__m128i *)Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<enum JsonType>(
                       a1,
                       &v14,
                       a3,
                       &v13,
                       &v15);
  }
  v13.m128i_i32[2] = 0;
  v13.m128i_i64[0] = v5;
  v10 = v13;
  v13.m128i_i32[2] = 0;
  v6 = *(_BYTE *)(a3 + 48) == 0;
  a2[3].m128i_i8[0] = a5;
  *a2 = v10;
  v13.m128i_i64[0] = v5;
  v11 = v13;
  a2[3].m128i_i8[1] = v6;
  result = a2;
  a2[2] = v11;
  a2[1] = v9;
  return result;
}
