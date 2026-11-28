/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x1800C7C94
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800C5D6C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F9900 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FBBD4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x1800190E4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18001FDE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800427F0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180064A80 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C7640 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800C767C (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C944C (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C9600 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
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
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *Cpu0Name; // rax
  _QWORD *Cpu0Identifier; // rax
  __m128i v16; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v18; // [rsp+50h] [rbp-B0h]
  __m128i v19; // [rsp+60h] [rbp-A0h]
  __m128i v20; // [rsp+70h] [rbp-90h]
  __m128i v21[3]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v22[3]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v23[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  v17.m128i_i64[0] = (*((_QWORD *)a3 + 7)
                    + Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                        *((_QWORD *)a3 + 9),
                        CurrentThreadCycleTime))
                   / 0x3E8uLL;
  v6 = (_OWORD *)((char *)a2 + 984);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((_DWORD)a2, (_DWORD)a2 + 984);
  v18.m128i_i64[0] = (__int64)L"Actions";
  v18.m128i_i64[1] = 7LL;
  v16 = v18;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v22, (__int64)a2 + 984, &v16, 1);
  v7 = 0;
  v8 = *((_QWORD *)a3 + 11);
  v9 = *((_QWORD *)a3 + 10);
  v10 = (v8 - v9) / 112;
  if ( v10 )
  {
    v11 = 0LL;
    do
    {
      v12 = (_QWORD *)(v9 + 112 * v11);
      if ( v12[13]
        || *((_BYTE *)a3 + 64)
        && v11 == ((__int64)((unsigned __int128)((v8 - v9) * (__int128)0x4924924924924925LL) >> 64) >> 5)
                + ((unsigned __int64)((unsigned __int128)((v8 - v9) * (__int128)0x4924924924924925LL) >> 64) >> 63)
                - 1 )
      {
        v18.m128i_i64[0] = (__int64)word_1802E8084;
        v18.m128i_i64[1] = 0LL;
        v17 = (__m128i)(unsigned __int64)word_1802E8084;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)a2, v21, (__int64)v22, &v17, 0);
        std::wstring::wstring((__int64)Src, (__int64)v12);
        if ( v12[6] )
        {
          v13 = std::operator+<wchar_t>(v23, L":", v12 + 4);
          std::wstring::append(Src, v13);
          std::wstring::_Tidy_deallocate((__int64)v23);
        }
        v19.m128i_i64[0] = (__int64)L"Type";
        v19.m128i_i64[1] = 4LL;
        v17 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v21, &v17, Src);
        v20.m128i_i64[0] = (__int64)L"DiskBytes";
        v20.m128i_i64[1] = 9LL;
        v17 = v20;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((_DWORD)a2, (unsigned int)v21);
        v17.m128i_i64[0] = v12[12] / 0x3E8uLL;
        v16.m128i_i64[0] = (__int64)L"KCy";
        v16.m128i_i64[1] = 3LL;
        v23[0] = v16;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((_DWORD)a2, (unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)Src);
      }
      ++v7;
      v8 = *((_QWORD *)a3 + 11);
      v9 = *((_QWORD *)a3 + 10);
      v10 = (v8 - v9) / 112;
      v11 = v7;
    }
    while ( v7 < v10 );
    v6 = (_OWORD *)((char *)a2 + 984);
  }
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(Src, v10);
  v16.m128i_i64[0] = (__int64)L"Cpu0Name";
  v16.m128i_i64[1] = 8LL;
  v23[0] = v16;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v23, Cpu0Name);
  std::wstring::_Tidy_deallocate((__int64)Src);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(Src);
  v16.m128i_i64[0] = (__int64)L"Cpu0Id";
  v16.m128i_i64[1] = 6LL;
  v23[0] = v16;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v23, Cpu0Identifier);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
