/*
 * XREFs of ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@AEAAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@@std@@_K1@Z @ 0x180228850
 * Callers:
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x180228664 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x18004D16C (-compare@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AE638 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801AE830 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VMetadataTypeCode@23@@Z @ 0x1801FED68 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V_ea_1801FED68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r9
  __int64 *v7; // rbx
  __int64 v8; // rdi
  bool v9; // r12
  __int64 *v10; // rsi
  __int64 *v11; // r14
  __int64 *v12; // r15
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  const char *v21; // r9
  __int64 result; // rax
  _DWORD v23[4]; // [rsp+40h] [rbp-598h] BYREF
  __m128i v24; // [rsp+50h] [rbp-588h] BYREF
  __m128i v25; // [rsp+60h] [rbp-578h]
  __int64 v26[2]; // [rsp+70h] [rbp-568h] BYREF
  __m128i v27; // [rsp+80h] [rbp-558h] BYREF
  __m128i v28; // [rsp+90h] [rbp-548h]
  __m128i v29; // [rsp+A0h] [rbp-538h] BYREF
  __m128i v30; // [rsp+B0h] [rbp-528h]
  __m128i v31; // [rsp+C0h] [rbp-518h]
  __m128i v32; // [rsp+D0h] [rbp-508h]
  __m128i v33; // [rsp+E0h] [rbp-4F8h]
  __m128i v34; // [rsp+F0h] [rbp-4E8h]
  __m128i v35[3]; // [rsp+100h] [rbp-4D8h] BYREF
  __int64 v36; // [rsp+138h] [rbp-4A0h]
  _OWORD v37[4]; // [rsp+140h] [rbp-498h] BYREF
  int v38[246]; // [rsp+180h] [rbp-458h] BYREF
  __m128i v39[3]; // [rsp+558h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]
  __int64 v41; // [rsp+5F0h] [rbp+18h] BYREF

  v41 = a3;
  v36 = -2LL;
  try
  {
    v26[0] = a4;
    v27 = *(__m128i *)&Microsoft::Diagnostics::TraceSessionUsage::k_eventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v38,
      (__int128 *)v27.m128i_i8,
      0x2000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v28.m128i_i64[0] = 8LL;
    v28.m128i_i64[1] = (__int64)&v41;
    v25.m128i_i64[0] = (__int64)L"StartTime";
    v25.m128i_i64[1] = 9LL;
    v27 = v28;
    v29 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
      (__int64)v38,
      (__int64)v39,
      &v29,
      v6,
      (unsigned __int16 *)&v27,
      9u);
    v25.m128i_i64[0] = (__int64)L"DurationInMins";
    v25.m128i_i64[1] = 14LL;
    v27 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v38, v39, &v27, (__int64)v26);
    v26[0] = *(_QWORD *)(a2 + 8);
    v25.m128i_i64[0] = (__int64)L"SessionCount";
    v25.m128i_i64[1] = 12LL;
    v27 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v38, v39, &v27, (__int64)v26);
    v25.m128i_i64[0] = (__int64)L"Sessions";
    v25.m128i_i64[1] = 8LL;
    v27 = v25;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((int)v38, v37, (int)v39, &v27, 1);
    v7 = *(__int64 **)a2;
    v18 = *v7;
    v26[0] = *v7;
    while ( (__int64 *)v18 != v7 )
    {
      v8 = v18 + 32;
      v9 = 1;
      v10 = *(__int64 **)(a1 + 24);
      v11 = (__int64 *)v10[1];
      v12 = v10;
      if ( !*((_BYTE *)v11 + 25) )
      {
        do
        {
          LOBYTE(v13) = std::wstring::compare((__int64)(v11 + 4), v8);
          if ( v13 >= 0 )
          {
            v10 = v11;
            v11 = (__int64 *)*v11;
          }
          else
          {
            v11 = (__int64 *)v11[2];
          }
        }
        while ( !*((_BYTE *)v11 + 25) );
        v12 = *(__int64 **)(a1 + 24);
      }
      if ( v10 == v12 || (LOBYTE(v14) = std::wstring::compare(v8, (__int64)(v10 + 4)), v14 < 0) )
        v10 = v12;
      if ( v10 != v12
        && v10[12] == *(_QWORD *)(v8 + 64)
        && *((_DWORD *)v10 + 20) <= *(_DWORD *)(v8 + 48)
        && *((_DWORD *)v10 + 21) <= *(_DWORD *)(v8 + 52) )
      {
        v9 = *(_DWORD *)(v8 + 56) < *((_DWORD *)v10 + 22);
      }
      v25.m128i_i64[0] = (__int64)&pwsz;
      v25.m128i_i64[1] = 0LL;
      v24 = (__m128i)(unsigned __int64)&pwsz;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((int)v38, v35, (int)v37, &v24, 0);
      v28.m128i_i64[0] = (__int64)L"Name";
      v28.m128i_i64[1] = 4LL;
      v24 = v28;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v38, v35, &v24, (_QWORD *)v8);
      v30.m128i_i64[0] = (__int64)L"LogFileMode";
      v30.m128i_i64[1] = 11LL;
      v24 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, v8 + 32);
      v31.m128i_i64[0] = (__int64)L"BufferSize";
      v31.m128i_i64[1] = 10LL;
      v24 = v31;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, v8 + 36);
      v32.m128i_i64[0] = (__int64)L"NumberOfBuffers";
      v32.m128i_i64[1] = 15LL;
      v24 = v32;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, v8 + 40);
      v33.m128i_i64[0] = (__int64)L"FreeBuffers";
      v33.m128i_i64[1] = 11LL;
      v24 = v33;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, v8 + 44);
      v15 = *(_DWORD *)(v8 + 48);
      if ( !v9 )
        v15 -= *((_DWORD *)v10 + 20);
      v23[0] = v15;
      v34.m128i_i64[0] = (__int64)L"BuffersWritten";
      v34.m128i_i64[1] = 14LL;
      v24 = v34;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, (__int64)v23);
      v16 = *(_DWORD *)(v8 + 52);
      if ( !v9 )
        v16 -= *((_DWORD *)v10 + 21);
      v23[0] = v16;
      v29.m128i_i64[0] = (__int64)L"BuffersLost";
      v29.m128i_i64[1] = 11LL;
      v24 = v29;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, (__int64)v23);
      v17 = *(_DWORD *)(v8 + 56);
      if ( !v9 )
        v17 -= *((_DWORD *)v10 + 22);
      v23[0] = v17;
      v27.m128i_i64[0] = (__int64)L"EventsLost";
      v27.m128i_i64[1] = 10LL;
      v24 = v27;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v38, v35, &v24, (__int64)v23);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
        (JsonBuilder **)v35);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v26);
      v18 = v26[0];
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
      (JsonBuilder **)v37);
    v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v38,
            1);
    v20 = v19;
    if ( v19 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v38);
      result = v20;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                           v21);
  }
  return result;
}
