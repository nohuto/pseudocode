/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180074864
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18007D670 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180074F28 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x180075190 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1800EF630 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18011DBA0 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180144574 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 */

__int64 __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // rdx
  char *v13; // r8
  __int64 v14; // r9
  __int64 v15; // r11
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __m128i v22; // xmm0
  __int64 v23; // rax
  void **v24; // rcx
  __m128i *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int128 v35; // xmm6
  __m128i v36; // xmm1
  __int64 v37; // rax
  __int64 v38; // rcx
  __m128i v39; // xmm1
  __m128i v40; // xmm1
  __m128i v41; // xmm1
  __m128i v42; // xmm1
  __m128i v43; // xmm1
  __m128i v44; // xmm1
  __int128 v45; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v46[2]; // [rsp+30h] [rbp-40h] BYREF

  if ( !*(_QWORD *)(a1 + 368) )
  {
    *(_QWORD *)&v46[0] = operator new(0x98uLL);
    v6 = *(_QWORD *)&v46[0];
    memset_0(*(void **)&v46[0], 0, 0x98uLL);
    *(_QWORD *)(*(_QWORD *)&v46[0] + 16LL) = 0LL;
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
  result = v8 - 12;
  v10 = -1LL;
  if ( result != -1 )
    v10 = result;
  v11 = *(_QWORD *)(a2 + 16) + 24LL;
  *(_QWORD *)&v45 = v11;
  *((_QWORD *)&v45 + 1) = v10;
  if ( v10 == 13 )
  {
    v12 = 13LL;
    v13 = (char *)L"ImageFileName" - v11;
    for ( result = v11; ; result += 2LL )
    {
      v14 = *(unsigned __int16 *)&v13[result];
      if ( *(_WORD *)result < (unsigned __int16)v14 || *(_WORD *)result > (unsigned __int16)v14 )
        break;
      if ( v12 == 1 )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 368) + 104LL, 1LL, v13, v14);
        result = 300LL;
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v24 = *(void ***)(a1 + 368);
          v32 = *(_QWORD *)a3 / 2LL;
          *(_QWORD *)&v46[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v25 = (__m128i *)&v45;
          *((_QWORD *)&v46[0] + 1) = v32;
          v45 = v46[0];
          return (__int64)std::wstring::assign<std::wstring_view,void>(v24, v25);
        }
        return result;
      }
      --v12;
    }
  }
  v15 = 11LL;
  if ( v10 == 11 && (result = utl::_WcharTraitsBase<wchar_t>::compare(v11, L"PackageName", 11LL), !(_DWORD)result) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 368) + 104LL, v16, v17, v18);
    result = 300LL;
    if ( *(_WORD *)(a2 + 44) == 1 || *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 )
    {
      v22 = *(__m128i *)a3;
      v23 = *(_QWORD *)a3 / 2LL;
      v24 = (void **)(*(_QWORD *)(a1 + 368) + 32LL);
      goto LABEL_20;
    }
  }
  else if ( v10 != 5 || (result = utl::_WcharTraitsBase<wchar_t>::compare(v11, L"PRAID", 5LL), (_DWORD)result) )
  {
    if ( v10 != 13 || (result = utl::_WcharTraitsBase<wchar_t>::compare(v11, L"ImageChecksum", 13LL), (_DWORD)result) )
    {
      if ( v10 != 18
        || (result = utl::_WcharTraitsBase<wchar_t>::compare(v11, L"ImageTimeDateStamp", 18LL), (_DWORD)result) )
      {
        if ( v10 != v15 || (result = utl::_WcharTraitsBase<wchar_t>::compare(v11, L"Commandline", v15), (_DWORD)result) )
        {
          if ( !*(_QWORD *)(a1 + 384) )
            return result;
          v35 = v45;
          *(_QWORD *)&v46[0] = L"ViewingProducerId";
          *((_QWORD *)&v46[0] + 1) = 17LL;
          if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(&v45, v46) )
          {
            v36 = *(__m128i *)a3;
            *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
            *(_QWORD *)&v45 = _mm_srli_si128(v36, 8).m128i_u64[0];
            v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
            v38 = *(_QWORD *)(a1 + 384);
          }
          else
          {
            v45 = v35;
            if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                    &v45,
                                    L"ViewingCategory") )
            {
              v39 = *(__m128i *)a3;
              *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
              *(_QWORD *)&v45 = _mm_srli_si128(v39, 8).m128i_u64[0];
              v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
              v38 = *(_QWORD *)(a1 + 384) + 32LL;
            }
            else
            {
              *((_QWORD *)&v45 + 1) = 25LL;
              *(_QWORD *)&v45 = L"ViewingPayloadDecoderPath";
              v46[0] = v35;
              if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v46, &v45) )
              {
                v40 = *(__m128i *)a3;
                *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
                *(_QWORD *)&v45 = _mm_srli_si128(v40, 8).m128i_u64[0];
                v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
                v38 = *(_QWORD *)(a1 + 384) + 64LL;
              }
              else
              {
                *((_QWORD *)&v45 + 1) = 30LL;
                *(_QWORD *)&v45 = L"ViewingPayloadEncodedFieldName";
                v46[0] = v35;
                if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>>(v46, &v45) )
                {
                  v41 = *(__m128i *)a3;
                  *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
                  *(_QWORD *)&v45 = _mm_srli_si128(v41, 8).m128i_u64[0];
                  v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
                  v38 = *(_QWORD *)(a1 + 384) + 96LL;
                }
                else
                {
                  v45 = v35;
                  if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                          &v45,
                                          L"ViewingExtra1") )
                  {
                    v42 = *(__m128i *)a3;
                    *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
                    *(_QWORD *)&v45 = _mm_srli_si128(v42, 8).m128i_u64[0];
                    v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
                    v38 = *(_QWORD *)(a1 + 384) + 128LL;
                  }
                  else
                  {
                    v45 = v35;
                    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                            &v45,
                                            L"ViewingExtra2") )
                    {
                      v43 = *(__m128i *)a3;
                      *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
                      *(_QWORD *)&v45 = _mm_srli_si128(v43, 8).m128i_u64[0];
                      v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
                      v38 = *(_QWORD *)(a1 + 384) + 160LL;
                    }
                    else
                    {
                      v45 = v35;
                      result = utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                 &v45,
                                 L"ViewingExtra3");
                      if ( !(_BYTE)result )
                        return result;
                      v44 = *(__m128i *)a3;
                      *((_QWORD *)&v45 + 1) = *(_QWORD *)a3;
                      *(_QWORD *)&v45 = _mm_srli_si128(v44, 8).m128i_u64[0];
                      v37 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v46, &v45);
                      v38 = *(_QWORD *)(a1 + 384) + 192LL;
                    }
                  }
                }
              }
            }
          }
          std::wstring::operator=(v38, v37);
          return std::wstring::_Tidy_deallocate(v46);
        }
        result = 300LL;
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v33 = *(_QWORD *)(a1 + 368);
          v34 = *(_QWORD *)a3 / 2LL;
          *(_QWORD *)&v46[0] = _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0];
          v25 = (__m128i *)v46;
          *((_QWORD *)&v46[0] + 1) = v34;
          v24 = (void **)(v33 + 120);
          return (__int64)std::wstring::assign<std::wstring_view,void>(v24, v25);
        }
      }
      else
      {
        result = std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(
                   *(_QWORD *)(a1 + 368) + 104LL,
                   v29,
                   v30,
                   v31);
        if ( *(_WORD *)(a2 + 44) == 8 )
        {
          result = **(unsigned int **)(a3 + 8);
          *(_DWORD *)(*(_QWORD *)(a1 + 368) + 100LL) = result;
        }
      }
    }
    else
    {
      result = std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(
                 *(_QWORD *)(a1 + 368) + 104LL,
                 v26,
                 v27,
                 v28);
      if ( *(_WORD *)(a2 + 44) == 8 )
      {
        result = **(unsigned int **)(a3 + 8);
        *(_DWORD *)(*(_QWORD *)(a1 + 368) + 96LL) = result;
      }
    }
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(*(_QWORD *)(a1 + 368) + 104LL, v19, v20, v21);
    result = 300LL;
    if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
    {
      v22 = *(__m128i *)a3;
      v23 = *(_QWORD *)a3 / 2LL;
      v24 = (void **)(*(_QWORD *)(a1 + 368) + 64LL);
LABEL_20:
      v25 = (__m128i *)&v45;
      *(_QWORD *)&v46[0] = _mm_srli_si128(v22, 8).m128i_u64[0];
      *((_QWORD *)&v46[0] + 1) = v23;
      v45 = v46[0];
      return (__int64)std::wstring::assign<std::wstring_view,void>(v24, v25);
    }
  }
  return result;
}
