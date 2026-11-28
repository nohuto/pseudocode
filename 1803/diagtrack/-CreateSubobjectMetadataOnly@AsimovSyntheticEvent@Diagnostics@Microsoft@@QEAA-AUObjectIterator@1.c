/*
 * XREFs of ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E6EC
 * Callers:
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@VJsonObjectType@23@@Z @ 0x18015E65C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18015CF5C (--$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonCons.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobjectMetadataOnly(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rsi
  __int128 v8; // xmm1
  char v9; // al
  __int64 result; // rax
  __int128 v11; // xmm0
  __int64 v12; // xmm1_8
  __int128 v13; // [rsp+38h] [rbp-11h]
  __int128 v14; // [rsp+48h] [rbp-1h] BYREF
  __int64 v15; // [rsp+88h] [rbp+3Fh]
  int v16; // [rsp+A8h] [rbp+5Fh] BYREF

  DWORD2(v13) = 0;
  v5 = a1 + 8;
  *(_QWORD *)&v13 = a1 + 8;
  v8 = v13;
  if ( *(_DWORD *)(a3 + 24) )
  {
    v16 = 255;
    v8 = *Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<enum JsonType>(a1, &v14, a3, a4, &v16);
  }
  DWORD2(v13) = 0;
  DWORD2(v14) = 0;
  v9 = a5;
  BYTE1(v15) = *(_BYTE *)(a3 + 48) == 0;
  *(_QWORD *)&v13 = v5;
  *(_QWORD *)&v14 = v5;
  *(_OWORD *)a2 = v13;
  LOBYTE(v15) = v9;
  result = a2;
  v11 = v14;
  *(_OWORD *)(a2 + 16) = v8;
  v12 = v15;
  *(_OWORD *)(a2 + 32) = v11;
  *(_QWORD *)(a2 + 48) = v12;
  return result;
}
