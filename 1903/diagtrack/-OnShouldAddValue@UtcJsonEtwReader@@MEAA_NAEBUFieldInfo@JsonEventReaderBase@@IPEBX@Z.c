/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801C4D80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B08 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801C31E0 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C39D4 (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C7844 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C78A4 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     StartsWith @ 0x1801C7988 (StartsWith.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C79BC (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C7FE0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C81D4 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        __int64 a4)
{
  __m128i *v6; // rsi
  char v7; // r14
  char v8; // al
  __m128i v9; // xmm6
  int v10; // r14d
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __m128i v14; // xmm0
  __m128i v15; // xmm1
  __int64 StringFieldValue; // rax
  char v17; // di
  __m128i v19; // [rsp+20h] [rbp-50h] BYREF
  __m128i v20; // [rsp+30h] [rbp-40h] BYREF

  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v19.m128i_i64,
    a4,
    a3);
  v20.m128i_i64[1] = 3LL;
  v6 = (__m128i *)((char *)a2 + 16);
  v20.m128i_i64[0] = (__int64)L"UTC";
  v7 = StartsWith((char *)a2 + 16, &v20);
  v20.m128i_i64[1] = 15LL;
  v20.m128i_i64[0] = (__int64)L"PartATransform_";
  v8 = StartsWith((char *)a2 + 16, &v20);
  v9 = v19;
  if ( v8 )
  {
    UtcJsonEtwReader::UtcTransform(this, a2, &v19);
  }
  else
  {
    if ( v7 )
    {
      v20.m128i_i64[1] = 12LL;
      v20.m128i_i64[0] = (__int64)L"UTCMetadata_";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v20) )
      {
        v19 = v9;
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, &v19);
        goto LABEL_18;
      }
      v20.m128i_i64[1] = 11LL;
      v20.m128i_i64[0] = (__int64)L"UTCReplace_";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v20) )
      {
        v19 = v9;
        UtcJsonEtwReader::UtcReplace(this, a2, &v19);
        goto LABEL_18;
      }
    }
    if ( !*((_DWORD *)this + 9) )
    {
      if ( *((_DWORD *)this + 73) )
      {
        v10 = *((_DWORD *)a2 + 2);
        if ( v10 == *((_DWORD *)this + 28) )
        {
          v11 = *v6;
          v20.m128i_i64[0] = (__int64)L"cV";
          v20.m128i_i64[1] = 2LL;
          v12 = v20;
          v20 = v11;
          v19 = v12;
          if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v19) )
            goto LABEL_14;
        }
        if ( v10 == *((_DWORD *)this + 60)
          && (v13 = *v6,
              v20.m128i_i64[0] = (__int64)L"cV",
              v20.m128i_i64[1] = 2LL,
              v14 = v20,
              v20 = v13,
              v19 = v14,
              utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v19)) )
        {
LABEL_14:
          v19 = v9;
          UtcJsonEtwReader::PushBackPartAHash(this, a2, (char *)a2 + 16, &v19);
        }
        else
        {
          v19 = v9;
          UtcJsonEtwReader::PushBackPartCHash(this, a2, (char *)a2 + 16, &v19);
        }
      }
      else
      {
        v15 = *v6;
        v20.m128i_i64[1] = 4LL;
        v20.m128i_i64[0] = (__int64)L"iKey";
        v19 = v20;
        v20 = v15;
        if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v19) )
        {
          v17 = 1;
          goto LABEL_20;
        }
        v19 = v9;
        StringFieldValue = UtcJsonEtwReader::GetStringFieldValue((__int64)this, (__int64)&v20, (__int64)a2, &v19);
        std::wstring::operator=(*((_OWORD **)this + 44), StringFieldValue);
        std::wstring::_Tidy_deallocate((__int64)&v20);
      }
    }
  }
LABEL_18:
  v17 = 0;
LABEL_20:
  if ( *((_QWORD *)this + 47) && v17 && !*((_DWORD *)this + 76) )
  {
    v19 = v9;
    **((_QWORD **)this + 47) += UtcJsonEtwReader::ComputeHash((__int64)this, (__int128 *)v19.m128i_i8, 1);
  }
  return v17;
}
