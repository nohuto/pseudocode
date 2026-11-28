/*
 * XREFs of ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x18014248C
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStringStream@23@AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N6@Z @ 0x1801451B0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K1AEAVWideStrin.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18005CC20 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CC20.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800796BC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18007C148 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801475AC (-GetCpu0Identifier@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180147648 (-GetCpu0Name@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0098 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        __m128i *a2,
        const struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  unsigned __int64 CurrentThreadCycleTime; // rax
  __m128i *v6; // r14
  _QWORD *v7; // rdi
  _QWORD *v8; // r15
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
  v16.m128i_i64[0] = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(
                       *((_QWORD *)a3 + 7),
                       CurrentThreadCycleTime)
                   / 0x3E8uLL;
  v17.m128i_i64[0] = (__int64)L"KCy";
  v17.m128i_i64[1] = 3LL;
  v15 = v17;
  v6 = a2 + 49;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, a2 + 49, &v15, (__int64)&v16);
  v17.m128i_i64[0] = (__int64)L"Actions";
  v17.m128i_i64[1] = 7LL;
  v15 = v17;
  v13 = 1;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a2, v22, &a2[49], &v15, v13);
  v7 = (_QWORD *)*((_QWORD *)a3 + 8);
  v8 = (_QWORD *)*((_QWORD *)a3 + 9);
  if ( v7 != v8 )
  {
    do
    {
      if ( v7[13] )
      {
        v17.m128i_i64[0] = (__int64)&pwsz;
        v17.m128i_i64[1] = 0LL;
        v16 = (__m128i)(unsigned __int64)&pwsz;
        LOBYTE(v14) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a2, v21, v22, &v16, v14);
        std::wstring::wstring((__int64)Src);
        if ( v7[6] )
        {
          v9 = std::operator+<wchar_t>((void **)v23, L":", v7 + 4);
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
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, v21, &v16, (__int64)(v7 + 13));
        v16.m128i_i64[0] = v7[12] / 0x3E8uLL;
        v15.m128i_i64[0] = (__int64)L"KCy";
        v15.m128i_i64[1] = 3LL;
        v23[0] = v15;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)a2, v21, v23, (__int64)&v16);
        std::wstring::_Tidy_deallocate((__int64)Src);
      }
      v7 += 14;
    }
    while ( v7 != v8 );
    v6 = a2 + 49;
  }
  Cpu0Name = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Name(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Name";
  v15.m128i_i64[1] = 8LL;
  v23[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v23, Cpu0Name);
  std::wstring::_Tidy_deallocate((__int64)Src);
  Cpu0Identifier = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetCpu0Identifier(Src);
  v15.m128i_i64[0] = (__int64)L"Cpu0Id";
  v15.m128i_i64[1] = 6LL;
  v23[0] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)a2, v6, v23, Cpu0Identifier);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
