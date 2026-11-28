/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C79BC
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801C4D80 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BC@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BC@$$CB_W@Z @ 0x18001DE9C (--$-8_WU-$char_traits@_W@utl@@AEAY0BC@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BK@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BK@$$CB_W@Z @ 0x18001DEE4 (--$-8_WU-$char_traits@_W@utl@@AEAY0BK@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BP@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BP@$$CB_W@Z @ 0x18001DF2C (--$-8_WU-$char_traits@_W@utl@@AEAY0BP@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072628 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FF418 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801C1AD8 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B08 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0O@$$CB_W@Z @ 0x1801C1B3C (--$-8_WU-$char_traits@_W@utl@@AEAY0O@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v7; // r15
  std::_Ref_count_base *v8; // rcx
  __int128 v9; // xmm6
  __m128i v10; // xmm0
  char *v11; // rcx
  unsigned __int64 v12; // rax
  __m128i v13; // xmm1
  __int64 v14; // rax
  _OWORD *v15; // rcx
  __m128i v16; // xmm1
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i v19; // xmm1
  __m128i v20; // xmm1
  __m128i v21; // xmm1
  __int128 v22; // [rsp+20h] [rbp-50h] BYREF
  __int128 v23[2]; // [rsp+30h] [rbp-40h] BYREF

  if ( !*(_QWORD *)(a1 + 368) )
  {
    *(_QWORD *)&v23[0] = operator new(0x98uLL);
    v6 = *(_QWORD *)&v23[0];
    memset_0(*(void **)&v23[0], 0, 0x98uLL);
    *(_QWORD *)(*(_QWORD *)&v23[0] + 16LL) = 0LL;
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
    v7 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)(a1 + 368);
    *(_QWORD *)(a1 + 368) = v6;
    if ( v7 )
    {
      std::wstring::~wstring((__int64)v7 + 120);
      v8 = (std::_Ref_count_base *)*((_QWORD *)v7 + 14);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v7);
      operator delete(v7);
    }
  }
  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
    (__int64 *)(a2 + 16),
    v23,
    0xCuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  v9 = v23[0];
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(v23, (__int64)L"ImageFileName") )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
    if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
    {
      v10 = *(__m128i *)a3;
      v11 = *(char **)(a1 + 368);
      v12 = *(_QWORD *)a3 / 2LL;
LABEL_32:
      std::wstring::assign(v11, (const void *)_mm_srli_si128(v10, 8).m128i_i64[0], v12);
    }
  }
  else
  {
    v22 = v9;
    *(_QWORD *)&v23[0] = L"PackageName";
    *((_QWORD *)&v23[0] + 1) = 11LL;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v22, (__int64)v23) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
      {
        v10 = *(__m128i *)a3;
        v12 = *(_QWORD *)a3 / 2LL;
        v11 = (char *)(*(_QWORD *)(a1 + 368) + 32LL);
        goto LABEL_32;
      }
    }
    else
    {
      *((_QWORD *)&v23[0] + 1) = 5LL;
      *(_QWORD *)&v23[0] = L"PRAID";
      v22 = v23[0];
      v23[0] = v9;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v23, (__int64)&v22) )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v10 = *(__m128i *)a3;
          v12 = *(_QWORD *)a3 / 2LL;
          v11 = (char *)(*(_QWORD *)(a1 + 368) + 64LL);
          goto LABEL_32;
        }
      }
      else
      {
        v22 = v9;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(&v22, (__int64)L"ImageChecksum") )
        {
          std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
          if ( *(_WORD *)(a2 + 44) == 8 )
            *(_DWORD *)(*(_QWORD *)(a1 + 368) + 96LL) = **(_DWORD **)(a3 + 8);
        }
        else
        {
          *((_QWORD *)&v23[0] + 1) = 18LL;
          *(_QWORD *)&v23[0] = L"ImageTimeDateStamp";
          v22 = v23[0];
          v23[0] = v9;
          if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v23, (__int64)&v22) )
          {
            std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 368) + 104LL));
            if ( *(_WORD *)(a2 + 44) == 8 )
              *(_DWORD *)(*(_QWORD *)(a1 + 368) + 100LL) = **(_DWORD **)(a3 + 8);
          }
          else
          {
            *((_QWORD *)&v23[0] + 1) = 11LL;
            *(_QWORD *)&v23[0] = L"Commandline";
            v22 = v23[0];
            v23[0] = v9;
            if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v23, (__int64)&v22) )
            {
              if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
              {
                v10 = *(__m128i *)a3;
                v12 = *(_QWORD *)a3 / 2LL;
                v11 = (char *)(*(_QWORD *)(a1 + 368) + 120LL);
                goto LABEL_32;
              }
            }
            else
            {
              if ( !*(_QWORD *)(a1 + 384) )
                return;
              v22 = v9;
              if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[18],0>(&v22) )
              {
                v13 = *(__m128i *)a3;
                *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                *(_QWORD *)&v23[0] = _mm_srli_si128(v13, 8).m128i_u64[0];
                v22 = v23[0];
                v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v23, (__int64)&v22);
                v15 = *(_OWORD **)(a1 + 384);
              }
              else
              {
                v22 = v9;
                if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                       &v22,
                       (__int64)L"ViewingCategory") )
                {
                  v16 = *(__m128i *)a3;
                  *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                  *(_QWORD *)&v23[0] = _mm_srli_si128(v16, 8).m128i_u64[0];
                  v22 = v23[0];
                  v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v23, (__int64)&v22);
                  v15 = (_OWORD *)(*(_QWORD *)(a1 + 384) + 32LL);
                }
                else
                {
                  v22 = v9;
                  if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(&v22) )
                  {
                    v17 = *(__m128i *)a3;
                    *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                    *(_QWORD *)&v23[0] = _mm_srli_si128(v17, 8).m128i_u64[0];
                    v22 = v23[0];
                    v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                            (__int64)v23,
                            (__int64)&v22);
                    v15 = (_OWORD *)(*(_QWORD *)(a1 + 384) + 64LL);
                  }
                  else
                  {
                    v22 = v9;
                    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[31],0>(&v22) )
                    {
                      v18 = *(__m128i *)a3;
                      *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                      *(_QWORD *)&v23[0] = _mm_srli_si128(v18, 8).m128i_u64[0];
                      v22 = v23[0];
                      v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                              (__int64)v23,
                              (__int64)&v22);
                      v15 = (_OWORD *)(*(_QWORD *)(a1 + 384) + 96LL);
                    }
                    else
                    {
                      v22 = v9;
                      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                             &v22,
                             (__int64)L"ViewingExtra1") )
                      {
                        v19 = *(__m128i *)a3;
                        *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                        *(_QWORD *)&v23[0] = _mm_srli_si128(v19, 8).m128i_u64[0];
                        v22 = v23[0];
                        v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                                (__int64)v23,
                                (__int64)&v22);
                        v15 = (_OWORD *)(*(_QWORD *)(a1 + 384) + 128LL);
                      }
                      else
                      {
                        v22 = v9;
                        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                               &v22,
                               (__int64)L"ViewingExtra2") )
                        {
                          v20 = *(__m128i *)a3;
                          *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                          *(_QWORD *)&v23[0] = _mm_srli_si128(v20, 8).m128i_u64[0];
                          v22 = v23[0];
                          v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                                  (__int64)v23,
                                  (__int64)&v22);
                          v15 = (_OWORD *)(*(_QWORD *)(a1 + 384) + 160LL);
                        }
                        else
                        {
                          v22 = v9;
                          if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[14],0>(
                                  &v22,
                                  (__int64)L"ViewingExtra3") )
                            return;
                          v21 = *(__m128i *)a3;
                          *((_QWORD *)&v23[0] + 1) = *(_QWORD *)a3;
                          *(_QWORD *)&v23[0] = _mm_srli_si128(v21, 8).m128i_u64[0];
                          v22 = v23[0];
                          v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                                  (__int64)v23,
                                  (__int64)&v22);
                          v15 = (_OWORD *)(*(_QWORD *)(a1 + 384) + 192LL);
                        }
                      }
                    }
                  }
                }
              }
              std::wstring::operator=(v15, v14);
              std::wstring::~wstring((__int64)v23);
            }
          }
        }
      }
    }
  }
}
