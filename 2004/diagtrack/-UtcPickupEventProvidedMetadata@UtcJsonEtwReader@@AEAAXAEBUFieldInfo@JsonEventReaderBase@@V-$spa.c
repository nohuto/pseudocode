/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BEB54
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18005E1C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18005A550 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800A354C (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800BF220 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800D2380 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x180116D50 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18013E068 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 *i; // rax
  unsigned __int16 v14; // r9
  __int64 v15; // r11
  __m128i v16; // xmm0
  __int64 v17; // rax
  void **v18; // rcx
  __m128i *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int128 v23; // xmm6
  __m128i v24; // xmm1
  __int64 v25; // rax
  __int64 v26; // rcx
  __m128i v27; // xmm1
  __m128i v28; // xmm1
  __m128i v29; // xmm1
  __m128i v30; // xmm1
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  __int128 v33; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v34[2]; // [rsp+30h] [rbp-40h] BYREF

  if ( !*(_QWORD *)(a1 + 368) )
  {
    *(_QWORD *)&v34[0] = operator new(0x98uLL);
    v6 = *(_QWORD *)&v34[0];
    memset_0(*(void **)&v34[0], 0, 0x98uLL);
    *(_QWORD *)(*(_QWORD *)&v34[0] + 16LL) = 0LL;
    *(_QWORD *)(v6 + 24) = 7LL;
    *(_WORD *)v6 = 0;
    *(_QWORD *)(v6 + 48) = 0LL;
    *(_QWORD *)(v6 + 56) = 7LL;
    *(_WORD *)(v6 + 32) = 0;
    *(_QWORD *)(v6 + 80) = 0LL;
    *(_QWORD *)(v6 + 88) = 7LL;
    *(_WORD *)(v6 + 64) = 0;
    *(_QWORD *)(v6 + 96) = 0LL;
    *(_QWORD *)(v6 + 104) = 0LL;
    *(_QWORD *)(v6 + 112) = 0LL;
    *(_QWORD *)(v6 + 136) = 0LL;
    *(_QWORD *)(v6 + 144) = 7LL;
    *(_WORD *)(v6 + 120) = 0;
    v7 = *(_QWORD *)(a1 + 368);
    *(_QWORD *)(a1 + 368) = v6;
    if ( v7 )
      std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()();
  }
  v8 = *(_QWORD *)(a2 + 24);
  if ( v8 < 0xC )
    __int2c();
  v9 = v8 - 12;
  v10 = -1LL;
  if ( v9 != -1 )
    v10 = v9;
  v11 = *(_QWORD *)(a2 + 16) + 24LL;
  *(_QWORD *)&v33 = v11;
  *((_QWORD *)&v33 + 1) = v10;
  if ( v10 == 13 )
  {
    v12 = 13LL;
    for ( i = (unsigned __int16 *)v11; ; ++i )
    {
      v14 = *(wchar_t *)((char *)L"ImageFileName" + (_QWORD)i - v11);
      if ( *i < v14 || *i > v14 )
        break;
      if ( v12 == 1 )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v18 = *(void ***)(a1 + 368);
          v20 = *(_QWORD *)a3 / 2LL;
          *(_QWORD *)&v34[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v19 = (__m128i *)&v33;
          *((_QWORD *)&v34[0] + 1) = v20;
          v33 = v34[0];
          goto LABEL_21;
        }
        return;
      }
      --v12;
    }
  }
  v15 = 11LL;
  if ( v10 == 11 && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v11, L"PackageName", 11LL) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
    if ( *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 )
    {
      v16 = *(__m128i *)a3;
      v17 = *(_QWORD *)a3 / 2LL;
      v18 = (void **)(*(_QWORD *)(a1 + 368) + 32LL);
      goto LABEL_20;
    }
  }
  else if ( v10 != 5 || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v11, L"PRAID", 5LL) )
  {
    if ( v10 != 13 || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v11, L"ImageChecksum", 13LL) )
    {
      if ( v10 != 18 || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v11, L"ImageTimeDateStamp", 18LL) )
      {
        if ( v10 != v15 || (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v11, L"Commandline", v15) )
        {
          if ( !*(_QWORD *)(a1 + 384) )
            return;
          v23 = v33;
          *(_QWORD *)&v34[0] = L"ViewingProducerId";
          *((_QWORD *)&v34[0] + 1) = 17LL;
          if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v33, v34) )
          {
            v24 = *(__m128i *)a3;
            *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
            *(_QWORD *)&v33 = _mm_srli_si128(v24, 8).m128i_u64[0];
            v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, (__int64)&v33);
            v26 = *(_QWORD *)(a1 + 384);
          }
          else
          {
            v33 = v23;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                    &v33,
                                    L"ViewingCategory") )
            {
              v27 = *(__m128i *)a3;
              *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
              *(_QWORD *)&v33 = _mm_srli_si128(v27, 8).m128i_u64[0];
              v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, (__int64)&v33);
              v26 = *(_QWORD *)(a1 + 384) + 32LL;
            }
            else
            {
              *((_QWORD *)&v33 + 1) = 25LL;
              *(_QWORD *)&v33 = L"ViewingPayloadDecoderPath";
              v34[0] = v23;
              if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v34, &v33) )
              {
                v28 = *(__m128i *)a3;
                *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
                *(_QWORD *)&v33 = _mm_srli_si128(v28, 8).m128i_u64[0];
                v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, (__int64)&v33);
                v26 = *(_QWORD *)(a1 + 384) + 64LL;
              }
              else
              {
                *((_QWORD *)&v33 + 1) = 30LL;
                *(_QWORD *)&v33 = L"ViewingPayloadEncodedFieldName";
                v34[0] = v23;
                if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v34, &v33) )
                {
                  v29 = *(__m128i *)a3;
                  *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
                  *(_QWORD *)&v33 = _mm_srli_si128(v29, 8).m128i_u64[0];
                  v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, (__int64)&v33);
                  v26 = *(_QWORD *)(a1 + 384) + 96LL;
                }
                else
                {
                  v33 = v23;
                  if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                          &v33,
                                          L"ViewingExtra1") )
                  {
                    v30 = *(__m128i *)a3;
                    *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
                    *(_QWORD *)&v33 = _mm_srli_si128(v30, 8).m128i_u64[0];
                    v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                            (__int64)v34,
                            (__int64)&v33);
                    v26 = *(_QWORD *)(a1 + 384) + 128LL;
                  }
                  else
                  {
                    v33 = v23;
                    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                            &v33,
                                            L"ViewingExtra2") )
                    {
                      v31 = *(__m128i *)a3;
                      *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
                      *(_QWORD *)&v33 = _mm_srli_si128(v31, 8).m128i_u64[0];
                      v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                              (__int64)v34,
                              (__int64)&v33);
                      v26 = *(_QWORD *)(a1 + 384) + 160LL;
                    }
                    else
                    {
                      v33 = v23;
                      if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                               &v33,
                                               L"ViewingExtra3") )
                        return;
                      v32 = *(__m128i *)a3;
                      *((_QWORD *)&v33 + 1) = *(_QWORD *)a3;
                      *(_QWORD *)&v33 = _mm_srli_si128(v32, 8).m128i_u64[0];
                      v25 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                              (__int64)v34,
                              (__int64)&v33);
                      v26 = *(_QWORD *)(a1 + 384) + 192LL;
                    }
                  }
                }
              }
            }
          }
          std::wstring::operator=(v26, v25);
          std::wstring::_Tidy_deallocate((__int64)v34);
          return;
        }
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v21 = *(_QWORD *)(a1 + 368);
          v22 = *(_QWORD *)a3 / 2LL;
          *(_QWORD *)&v34[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v19 = (__m128i *)v34;
          *((_QWORD *)&v34[0] + 1) = v22;
          v18 = (void **)(v21 + 120);
          goto LABEL_21;
        }
      }
      else
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
        if ( *(_WORD *)(a2 + 44) == 8 )
          *(_DWORD *)(*(_QWORD *)(a1 + 368) + 100LL) = **(_DWORD **)(a3 + 8);
      }
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
      if ( *(_WORD *)(a2 + 44) == 8 )
        *(_DWORD *)(*(_QWORD *)(a1 + 368) + 96LL) = **(_DWORD **)(a3 + 8);
    }
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
    if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
    {
      v16 = *(__m128i *)a3;
      v17 = *(_QWORD *)a3 / 2LL;
      v18 = (void **)(*(_QWORD *)(a1 + 368) + 64LL);
LABEL_20:
      v19 = (__m128i *)&v33;
      *(_QWORD *)&v34[0] = _mm_srli_si128(v16, 8).m128i_u64[0];
      *((_QWORD *)&v34[0] + 1) = v17;
      v33 = v34[0];
LABEL_21:
      std::wstring::assign<std::wstring_view,void>(v18, v19);
    }
  }
}
