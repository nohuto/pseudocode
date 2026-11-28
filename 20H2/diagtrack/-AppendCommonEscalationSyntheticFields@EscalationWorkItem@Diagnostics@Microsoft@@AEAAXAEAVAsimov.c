/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18010A164
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801086E0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7D98 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801F9EB4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003EF54 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003EF54.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180082944 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B1A1C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B1BD0 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1800B4424 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010A010 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18010A04C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  _OWORD *v6; // r12
  unsigned int v7; // r15d
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  char **v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *Cpu0Name; // rax
  _QWORD *Cpu0Identifier; // rax
  __m128i v17; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v18; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v19; // [rsp+50h] [rbp-B0h]
  __m128i v20; // [rsp+60h] [rbp-A0h]
  __m128i v21; // [rsp+70h] [rbp-90h]
  __m128i v22[3]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v23[3]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v24[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v18.m128i_i64[0] = (*((_QWORD *)a3 + 7)
                    + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 9),
                        CurrentThreadCycleTime))
                   / 0x3E8uLL;
  v19.m128i_i64[0] = (__int64)L"TotalKCy";
  v19.m128i_i64[1] = 8LL;
  v17 = v19;
  v6 = (_OWORD *)((char *)a2 + 984);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)a2,
    (__int128 *)((char *)a2 + 984),
    &v17,
    v18.m128i_i8);
  v19.m128i_i64[0] = (__int64)L"Actions";
  v19.m128i_i64[1] = 7LL;
  v17 = v19;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v23, (__int64)a2 + 984, &v17, 1);
  v7 = 0;
  v8 = *((_QWORD *)a3 + 11);
  v9 = *((_QWORD *)a3 + 10);
  if ( (v8 - v9) / 112 )
  {
    v10 = 0LL;
    do
    {
      v11 = v9 + 112 * v10;
      if ( *(_QWORD *)(v11 + 104)
        || *((_BYTE *)a3 + 64)
        && v10 == ((__int64)((unsigned __int128)((v8 - v9) * (__int128)0x4924924924924925LL) >> 64) >> 5)
                + ((unsigned __int64)((unsigned __int128)((v8 - v9) * (__int128)0x4924924924924925LL) >> 64) >> 63)
                - 1 )
      {
        v19.m128i_i64[0] = (__int64)word_1802EF930;
        v19.m128i_i64[1] = 0LL;
        v18 = (__m128i)(unsigned __int64)word_1802EF930;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v22, (__int64)v23, &v18, 0);
        std::wstring::wstring((__int64)Src, v11);
        if ( *(_QWORD *)(v11 + 48) )
        {
          v12 = std::operator+<wchar_t>((char **)v24, L":", (_QWORD *)(v11 + 32));
          std::wstring::append(Src, v12, v13, v14);
          std::wstring::_Tidy_deallocate((char **)v24);
        }
        v20.m128i_i64[0] = (__int64)L"Type";
        v20.m128i_i64[1] = 4LL;
        v18 = v20;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v22, &v18, Src);
        v21.m128i_i64[0] = (__int64)L"DiskBytes";
        v21.m128i_i64[1] = 9LL;
        v18 = v21;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)a2,
          (__int128 *)v22[0].m128i_i8,
          &v18,
          (char *)(v11 + 104));
        v18.m128i_i64[0] = *(_QWORD *)(v11 + 96) / 0x3E8uLL;
        v17.m128i_i64[0] = (__int64)L"KCy";
        v17.m128i_i64[1] = 3LL;
        v24[0] = v17;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)a2,
          (__int128 *)v22[0].m128i_i8,
          v24,
          v18.m128i_i8);
        std::wstring::_Tidy_deallocate(Src);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 11);
      v9 = *((_QWORD *)a3 + 10);
      v10 = v7;
    }
    while ( v7 < (unsigned __int64)((v8 - v9) / 112) );
    v6 = (_OWORD *)((char *)a2 + 984);
  }
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name((__int64)Src);
  v17.m128i_i64[0] = (__int64)L"Cpu0Name";
  v17.m128i_i64[1] = 8LL;
  v24[0] = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v24, Cpu0Name);
  std::wstring::_Tidy_deallocate(Src);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier((__int64)Src);
  v17.m128i_i64[0] = (__int64)L"Cpu0Id";
  v17.m128i_i64[1] = 6LL;
  v24[0] = v17;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v24, Cpu0Identifier);
  std::wstring::_Tidy_deallocate(Src);
}
