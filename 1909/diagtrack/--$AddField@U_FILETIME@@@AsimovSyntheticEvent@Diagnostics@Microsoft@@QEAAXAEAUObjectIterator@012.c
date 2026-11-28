/*
 * XREFs of ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180046F9C
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180048254 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x18008918C (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047254 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180048214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
        int a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  __m128i v6; // xmm1
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 result; // rax
  int v12; // r10d
  _QWORD v13[2]; // [rsp+40h] [rbp-30h] BYREF
  __m128i v14; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+10h] BYREF

  v4 = *a3;
  v6 = *a2;
  v13[0] = a3->m128i_i64[0];
  v13[1] = _mm_srli_si128(v4, 8).m128i_u64[0];
  v14 = v6;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)v15, 0, (unsigned int)&v14, (__int64)v13, 250, 8, a4);
  LOBYTE(v9) = 9;
  LOBYTE(v10) = 0;
  result = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v9, 0LL, v10);
  v16 = result;
  if ( result )
  {
    if ( a2[1].m128i_i32[2] != v12 )
    {
      v14 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               (unsigned int)v15,
               (_DWORD)a2,
               (unsigned int)&v14,
               (__int64)&v16);
    }
  }
  return result;
}
