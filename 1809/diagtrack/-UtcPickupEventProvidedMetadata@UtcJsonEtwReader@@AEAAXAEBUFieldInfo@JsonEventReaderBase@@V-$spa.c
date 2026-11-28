/*
 * XREFs of ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C0C3C
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801BDF50 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180088B78 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FD7D4 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801B992C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 */

void __fastcall UtcJsonEtwReader::UtcPickupEventProvidedMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // rbx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v7; // r14
  std::_Ref_count_base *v8; // rcx
  __int128 v9; // xmm6
  int v10; // r8d
  __int64 v11; // r14
  __m128i v12; // xmm0
  unsigned __int64 v13; // rax
  char *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF

  if ( !*(_QWORD *)(a1 + 424) )
  {
    v6 = operator new(0x98uLL);
    memset_0(v6, 0, 0x98uLL);
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 3) = 7LL;
    *v6 = 0;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 7LL;
    v6[16] = 0;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_QWORD *)v6 + 11) = 7LL;
    v6[32] = 0;
    *((_QWORD *)v6 + 12) = 0LL;
    *((_QWORD *)v6 + 13) = 0LL;
    *((_QWORD *)v6 + 14) = 0LL;
    *((_QWORD *)v6 + 17) = 0LL;
    *((_QWORD *)v6 + 18) = 7LL;
    v6[60] = 0;
    v7 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)(a1 + 424);
    *(_QWORD *)(a1 + 424) = v6;
    if ( v7 )
    {
      std::wstring::_Tidy_deallocate((__int64)v7 + 120);
      v8 = (std::_Ref_count_base *)*((_QWORD *)v7 + 14);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v7);
      operator delete(v7, (const struct std::nothrow_t *)0x98);
    }
  }
  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
    (__int64 *)(a2 + 16),
    &v16,
    0xCuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  v9 = v16;
  *(_QWORD *)&v15 = L"ImageFileName";
  v11 = (unsigned int)(v10 + 1);
  *((_QWORD *)&v15 + 1) = v11;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v16, (__int64)&v15) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 424) + 104LL));
    if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
    {
      v12 = *(__m128i *)a3;
      v13 = *(_QWORD *)a3 / 2LL;
      v14 = *(char **)(a1 + 424);
LABEL_32:
      std::wstring::assign(v14, (const void *)_mm_srli_si128(v12, 8).m128i_i64[0], v13);
    }
  }
  else
  {
    *(_QWORD *)&v15 = L"PackageName";
    *((_QWORD *)&v15 + 1) = 11LL;
    v16 = v15;
    v15 = v9;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v15, (__int64)&v16) )
    {
      std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 424) + 104LL));
      if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
      {
        v12 = *(__m128i *)a3;
        v13 = *(_QWORD *)a3 / 2LL;
        v14 = (char *)(*(_QWORD *)(a1 + 424) + 32LL);
        goto LABEL_32;
      }
    }
    else
    {
      *((_QWORD *)&v15 + 1) = 5LL;
      *(_QWORD *)&v15 = L"PRAID";
      v16 = v15;
      v15 = v9;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v15, (__int64)&v16) )
      {
        std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 424) + 104LL));
        if ( *(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1 )
        {
          v12 = *(__m128i *)a3;
          v13 = *(_QWORD *)a3 / 2LL;
          v14 = (char *)(*(_QWORD *)(a1 + 424) + 64LL);
          goto LABEL_32;
        }
      }
      else
      {
        *((_QWORD *)&v15 + 1) = v11;
        *(_QWORD *)&v15 = L"ImageChecksum";
        v16 = v15;
        v15 = v9;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v15, (__int64)&v16) )
        {
          std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 424) + 104LL));
          if ( *(_WORD *)(a2 + 44) == 8 )
            *(_DWORD *)(*(_QWORD *)(a1 + 424) + 96LL) = **(_DWORD **)(a3 + 8);
        }
        else
        {
          *((_QWORD *)&v15 + 1) = 18LL;
          *(_QWORD *)&v15 = L"ImageTimeDateStamp";
          v16 = v15;
          v15 = v9;
          if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v15, (__int64)&v16) )
          {
            std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset((_QWORD *)(*(_QWORD *)(a1 + 424) + 104LL));
            if ( *(_WORD *)(a2 + 44) == 8 )
              *(_DWORD *)(*(_QWORD *)(a1 + 424) + 100LL) = **(_DWORD **)(a3 + 8);
          }
          else
          {
            *((_QWORD *)&v15 + 1) = 11LL;
            *(_QWORD *)&v15 = L"Commandline";
            v16 = v15;
            v15 = v9;
            if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v15, (__int64)&v16)
              && (*(_WORD *)(a2 + 44) == 300 || *(_WORD *)(a2 + 44) == 22 || *(_WORD *)(a2 + 44) == 1) )
            {
              v12 = *(__m128i *)a3;
              v13 = *(_QWORD *)a3 / 2LL;
              v14 = (char *)(*(_QWORD *)(a1 + 424) + 120LL);
              goto LABEL_32;
            }
          }
        }
      }
    }
  }
}
