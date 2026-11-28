/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180141D74
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144EE0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801463C8 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180148604 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18004DA84 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004DA84.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006065C (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800639F4 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147E4C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147EE8 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801AE830 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  unsigned int i; // esi
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rbx
  void **v9; // rax
  const void *v10; // rdx
  _QWORD *Cpu0Name; // rax
  _QWORD *Cpu0Identifier; // rax
  char v13; // [rsp+20h] [rbp-E0h]
  int v14; // [rsp+20h] [rbp-E0h]
  __m128i v15; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h]
  __m128i v18; // [rsp+60h] [rbp-A0h]
  __m128i v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __m128i v21[3]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v22[64]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v23[2]; // [rsp+100h] [rbp+0h] BYREF
  void *Src[4]; // [rsp+120h] [rbp+20h] BYREF

  v20 = -2LL;
  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v16.m128i_i64[0] = (Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 9),
                        CurrentThreadCycleTime)
                    + *((_QWORD *)a3 + 7))
                   / 0x3E8uLL;
  v17.m128i_i64[0] = (__int64)L"TotalKCy";
  v17.m128i_i64[1] = 8LL;
  v15 = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (int)a2,
    (__m128i *)((char *)a2 + 984),
    &v15,
    (__int64)&v16);
  v17.m128i_i64[0] = (__int64)L"Actions";
  v17.m128i_i64[1] = 7LL;
  v15 = v17;
  v13 = 1;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a2, v22, (char *)a2 + 984, &v15, v13);
  for ( i = 0; ; ++i )
  {
    v7 = (*((_QWORD *)a3 + 11) - *((_QWORD *)a3 + 10)) / 112LL;
    if ( i >= v7 )
      break;
    v8 = (_QWORD *)(*((_QWORD *)a3 + 10) + 112LL * i);
    if ( v8[13] || *((_BYTE *)a3 + 64) && i == v7 - 1 )
    {
      v17.m128i_i64[0] = (__int64)&pwsz;
      v17.m128i_i64[1] = 0LL;
      v16 = (__m128i)(unsigned __int64)&pwsz;
      LOBYTE(v14) = 0;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a2, v21, v22, &v16, v14);
      std::wstring::wstring((__int64)Src);
      if ( v8[6] )
      {
        v9 = std::operator+<wchar_t>((void **)v23, L":", v8 + 4);
        v10 = v9;
        if ( (unsigned __int64)v9[3] >= 8 )
          v10 = *v9;
        std::wstring::append(Src, v10, (unsigned __int64)v9[2]);
        std::wstring::_Tidy_deallocate((__int64)v23);
      }
      v18.m128i_i64[0] = (__int64)L"Type";
      v18.m128i_i64[1] = 4LL;
      v16 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v21, &v16, Src);
      v19.m128i_i64[0] = (__int64)L"DiskBytes";
      v19.m128i_i64[1] = 9LL;
      v16 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, v21, &v16, (__int64)(v8 + 13));
      v16.m128i_i64[0] = v8[12] / 0x3E8uLL;
      v15.m128i_i64[0] = (__int64)L"KCy";
      v15.m128i_i64[1] = 3LL;
      v23[0] = v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, v21, v23, (__int64)&v16);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
  }
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Name";
  v15.m128i_i64[1] = 8LL;
  v23[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
    (int)a2,
    (__m128i *)((char *)a2 + 984),
    v23,
    Cpu0Name);
  std::wstring::_Tidy_deallocate((__int64)Src);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Id";
  v15.m128i_i64[1] = 6LL;
  v23[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
    (int)a2,
    (__m128i *)((char *)a2 + 984),
    v23,
    Cpu0Identifier);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
