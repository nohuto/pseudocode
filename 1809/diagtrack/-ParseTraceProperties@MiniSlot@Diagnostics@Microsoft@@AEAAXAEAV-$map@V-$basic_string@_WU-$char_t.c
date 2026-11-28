/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18019E8A4
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019D780 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9AC8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800BD4B0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800BD4B0.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800BD584 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, __int64 *a2)
{
  _UNKNOWN **v2; // rax
  unsigned __int64 *v4; // rdi
  unsigned __int64 *v5; // r14
  __int64 i; // rsi
  _UNKNOWN **v7; // rbx
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned __int64 *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rax
  unsigned __int64 *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  unsigned __int64 *v21; // rcx
  __int64 v22; // rax
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  __m128i v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v31; // [rsp+60h] [rbp-A0h]
  __int128 v32; // [rsp+70h] [rbp-90h]
  __m128i v33; // [rsp+80h] [rbp-80h]
  __int128 v34; // [rsp+90h] [rbp-70h]
  __m128i v35; // [rsp+A0h] [rbp-60h]
  __int128 v36; // [rsp+B0h] [rbp-50h]
  __m128i v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  _QWORD v39[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v40; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42[5]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE pData[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v44[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v45[16]; // [rsp+150h] [rbp+50h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h] BYREF

  v2 = &retaddr;
  v38 = -2LL;
  v4 = *(unsigned __int64 **)(a1 + 984);
  v5 = *(unsigned __int64 **)(a1 + 992);
  if ( v4 != v5 )
  {
    for ( i = (__int64)(v4 + 4); *(_BYTE *)(i + 32); i += 72LL )
    {
LABEL_36:
      v4 += 9;
      if ( v4 == v5 )
        return (char)v2;
    }
    v2 = (_UNKNOWN **)std::wstring::find((__int64 *)i, L".", 0LL);
    v7 = v2;
    if ( v2 == (_UNKNOWN **)-1LL )
    {
      if ( hProvider > 2u )
      {
        LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x240uLL);
        if ( (_BYTE)v2 )
        {
          v8 = (const WCHAR *)std::wstring::c_str((_QWORD *)i);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v8);
          v9 = (const WCHAR *)std::wstring::c_str(v4);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v9);
          LOBYTE(v2) = TlgWrite(
                         (TraceLoggingHProvider)&hProvider,
                         &unk_1802B7890,
                         v10,
                         v11,
                         4u,
                         (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      goto LABEL_36;
    }
    std::wstring::substr(i, v42, 0LL);
    Microsoft::Diagnostics::Utils::String::ToLowercase(v42);
    std::wstring::substr(i, v39, (unsigned __int64)v7 + 1);
    std::_Tree<std::_Tmap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::less<void>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::find(
      a2,
      &v30,
      v42);
    v12 = v30;
    if ( v30 != *a2 )
    {
      v29 = *(_OWORD *)&off_1802714D0;
      v13 = v39;
      if ( v41 >= 8 )
        v13 = (_QWORD *)v39[0];
      v31.m128i_i64[0] = (__int64)v13;
      v31.m128i_i64[1] = v40;
      v28 = v31;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v28, &v29) )
      {
        v28 = *(__m128i *)&off_1802714B0;
        v14 = v39;
        if ( v41 >= 8 )
          v14 = (_QWORD *)v39[0];
        *(_QWORD *)&v32 = v14;
        *((_QWORD *)&v32 + 1) = v40;
        v29 = v32;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, &v28) )
        {
          v28 = *(__m128i *)&off_1802714C0;
          v17 = v39;
          if ( v41 >= 8 )
            v17 = (_QWORD *)v39[0];
          *(_QWORD *)&v34 = v17;
          *((_QWORD *)&v34 + 1) = v40;
          v29 = v34;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, &v28) )
          {
            v28 = *(__m128i *)&off_1802714A0;
            v20 = v39;
            if ( v41 >= 8 )
              v20 = (_QWORD *)v39[0];
            *(_QWORD *)&v36 = v20;
            *((_QWORD *)&v36 + 1) = v40;
            v29 = v36;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v29, &v28) )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x240uLL) )
              {
                v23 = (const WCHAR *)std::wstring::c_str((_QWORD *)i);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v23);
                v24 = (const WCHAR *)std::wstring::c_str(v4);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v24);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802B78ED,
                  v25,
                  v26,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              goto LABEL_35;
            }
            v21 = v4;
            if ( *(_QWORD *)(i - 8) >= 8uLL )
              v21 = (unsigned __int64 *)*v4;
            v22 = *(_QWORD *)(i - 16);
            v37.m128i_i64[0] = (__int64)v21;
            v37.m128i_i64[1] = v22;
            v28 = v37;
            *(_BYTE *)(v12 + 113) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v28) != 0;
          }
          else
          {
            v18 = v4;
            if ( *(_QWORD *)(i - 8) >= 8uLL )
              v18 = (unsigned __int64 *)*v4;
            v19 = *(_QWORD *)(i - 16);
            v35.m128i_i64[0] = (__int64)v18;
            v35.m128i_i64[1] = v19;
            v28 = v35;
            *(_BYTE *)(v12 + 112) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v28) != 0;
          }
        }
        else
        {
          v15 = v4;
          if ( *(_QWORD *)(i - 8) >= 8uLL )
            v15 = (unsigned __int64 *)*v4;
          v16 = *(_QWORD *)(i - 16);
          v33.m128i_i64[0] = (__int64)v15;
          v33.m128i_i64[1] = v16;
          v28 = v33;
          *(_QWORD *)(v12 + 104) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v28);
        }
      }
      else
      {
        std::wstring::operator=((char *)(v12 + 72), v4);
      }
      *(_BYTE *)(i + 32) = 1;
    }
LABEL_35:
    std::wstring::_Tidy_deallocate((__int64)v39);
    LOBYTE(v2) = std::wstring::_Tidy_deallocate((__int64)v42);
    goto LABEL_36;
  }
  return (char)v2;
}
