/*
 * XREFs of ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0154
 * Callers:
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0098 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBW4JsonType@@@Z @ 0x1801AECB4 (--$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonCons.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobjectMetadataOnly(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        char a5)
{
  __int64 v5; // rsi
  bool v6; // zf
  __m128i v9; // xmm2
  char v10; // al
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  __m128i *result; // rax
  __m128i v14; // [rsp+38h] [rbp-11h] BYREF
  __int128 v15[4]; // [rsp+48h] [rbp-1h] BYREF
  __int64 v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+A8h] [rbp+5Fh] BYREF

  v14.m128i_i32[2] = 0;
  v5 = a1 + 8;
  v6 = *(_DWORD *)(a3 + 24) == 0;
  v14.m128i_i64[0] = a1 + 8;
  v9 = v14;
  if ( !v6 )
  {
    v14 = *a4;
    v17 = 255;
    v9 = *(__m128i *)Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<enum JsonType>(
                       a1,
                       v15,
                       a3,
                       &v14,
                       &v17);
  }
  v14.m128i_i32[2] = 0;
  v10 = a5;
  v14.m128i_i64[0] = v5;
  v11 = v14;
  v14.m128i_i32[2] = 0;
  v6 = *(_BYTE *)(a3 + 48) == 0;
  *a2 = v11;
  v14.m128i_i64[0] = v5;
  v12 = v14;
  LOBYTE(v16) = v10;
  BYTE1(v16) = v6;
  a2[1] = v9;
  result = a2;
  a2[2] = v12;
  a2[3].m128i_i64[0] = v16;
  return result;
}
