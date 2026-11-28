/*
 * XREFs of ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801BDF50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1800588F8 (-terminate@details@gsl@@YAXXZ.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x1801BBE40 (-ComputeHash@UtcJsonEtwReader@@AEAA_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 *     ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801BCA24 (-GetStringFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C0AB0 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C0B10 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     StartsWith @ 0x1801C0C08 (StartsWith.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C0C3C (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C101C (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C1214 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@.c)
 *     ??8JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1801EF534 (--8JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 */

char __fastcall UtcJsonEtwReader::OnShouldAddValue(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        __int64 a4)
{
  __int128 *v6; // rsi
  char v7; // r14
  __m128i v8; // xmm6
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int64 StringFieldValue; // rax
  char v13; // si
  _QWORD *v14; // rbx
  __m128i v16; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v17[2]; // [rsp+30h] [rbp-40h] BYREF

  v16.m128i_i64[0] = a3;
  v16.m128i_i64[1] = a4;
  if ( !a4 && a3 )
    gsl::details::terminate(this);
  v6 = (__int128 *)((char *)a2 + 16);
  *((_QWORD *)&v17[0] + 1) = 3LL;
  *(_QWORD *)&v17[0] = L"UTC";
  v7 = StartsWith((char *)a2 + 16, v17);
  *((_QWORD *)&v17[0] + 1) = 15LL;
  *(_QWORD *)&v17[0] = L"PartATransform_";
  v8 = v16;
  if ( (unsigned __int8)StartsWith(v6, v17) )
  {
    UtcJsonEtwReader::UtcTransform(this, a2, &v16);
  }
  else
  {
    if ( v7 )
    {
      v16.m128i_i64[1] = 12LL;
      v16.m128i_i64[0] = (__int64)L"UTCMetadata_";
      if ( (unsigned __int8)StartsWith(v6, &v16) )
      {
        v16 = v8;
        UtcJsonEtwReader::UtcPickupEventProvidedMetadata(this, a2, &v16);
        goto LABEL_20;
      }
      v16.m128i_i64[1] = 11LL;
      v16.m128i_i64[0] = (__int64)L"UTCReplace_";
      if ( (unsigned __int8)StartsWith(v6, &v16) )
      {
        v16 = v8;
        UtcJsonEtwReader::UtcReplace(this, a2, &v16);
        goto LABEL_20;
      }
    }
    if ( !*((_DWORD *)this + 9) )
    {
      if ( *((_DWORD *)this + 83) )
      {
        if ( (unsigned __int8)JsonConstIterator::operator==(a2, (char *)this + 104) )
        {
          v9 = *v6;
          v16.m128i_i64[0] = (__int64)L"cV";
          v16.m128i_i64[1] = 2LL;
          v17[0] = v9;
          if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v17, (__int64)&v16) )
            goto LABEL_16;
        }
        if ( (unsigned __int8)JsonConstIterator::operator==(a2, (char *)this + 232)
          && (v10 = *v6,
              v16.m128i_i64[0] = (__int64)L"cV",
              v16.m128i_i64[1] = 2LL,
              v17[0] = v10,
              utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v17, (__int64)&v16)) )
        {
LABEL_16:
          v16 = v8;
          UtcJsonEtwReader::PushBackPartAHash(this, a2, v6, &v16);
        }
        else
        {
          v16 = v8;
          UtcJsonEtwReader::PushBackPartCHash(this, a2, v6, &v16);
        }
      }
      else
      {
        v11 = *v6;
        v16.m128i_i64[1] = 4LL;
        v16.m128i_i64[0] = (__int64)L"iKey";
        v17[0] = v11;
        if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v17, (__int64)&v16) )
        {
          v13 = 1;
          goto LABEL_22;
        }
        v16 = v8;
        StringFieldValue = UtcJsonEtwReader::GetStringFieldValue((__int64)this, (__int64)v17, (__int64)a2, &v16);
        std::wstring::operator=(*((_OWORD **)this + 51), StringFieldValue);
        std::wstring::_Tidy_deallocate((__int64)v17);
      }
    }
  }
LABEL_20:
  v13 = 0;
LABEL_22:
  if ( *((_QWORD *)this + 54) && v13 && !*((_DWORD *)this + 86) )
  {
    v14 = (_QWORD *)*((_QWORD *)this + 54);
    v16 = v8;
    *v14 += UtcJsonEtwReader::ComputeHash((__int64)this, (__int128 *)v16.m128i_i8, 1);
  }
  return v13;
}
