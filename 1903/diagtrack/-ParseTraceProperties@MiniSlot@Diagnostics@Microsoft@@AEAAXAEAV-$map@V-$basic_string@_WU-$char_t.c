/*
 * XREFs of ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801A6D74
 * Callers:
 *     ?OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801A5C80 (-OnFinalizeScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001347C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008F2A4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A7AA8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x1800AB4B8 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800C9320 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_1800C9320.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::MiniSlot::ParseTraceProperties(__int64 a1, __int64 *a2)
{
  _UNKNOWN **v2; // rax
  wchar_t *v4; // rdi
  wchar_t *v5; // r14
  __int64 i; // rsi
  _UNKNOWN **v7; // rbx
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+68h] [rbp-A0h]
  __int128 v26; // [rsp+78h] [rbp-90h]
  __int128 v27; // [rsp+88h] [rbp-80h]
  __int128 v28; // [rsp+98h] [rbp-70h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  _QWORD v30[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v32; // [rsp+C8h] [rbp-40h]
  _QWORD v33[5]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v35[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v36[16]; // [rsp+128h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+170h] [rbp+68h] BYREF

  v2 = &retaddr;
  v29 = -2LL;
  v4 = *(wchar_t **)(a1 + 1160);
  v5 = *(wchar_t **)(a1 + 1168);
  if ( v4 != v5 )
  {
    for ( i = (__int64)(v4 + 16); *(_BYTE *)(i + 32); i += 72LL )
    {
LABEL_30:
      v4 += 36;
      if ( v4 == v5 )
        return (char)v2;
    }
    v2 = (_UNKNOWN **)std::wstring::find((__int64 *)i, (__int64)L".", 0LL);
    v7 = v2;
    if ( v2 == (_UNKNOWN **)-1LL )
    {
      if ( hProvider > 2u )
      {
        LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x240uLL);
        if ( (_BYTE)v2 )
        {
          v8 = (const WCHAR *)std::wstring::c_str((_QWORD *)i);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v8);
          v9 = (const WCHAR *)std::wstring::c_str(v4);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v9);
          LOBYTE(v2) = TlgWrite(
                         (TraceLoggingHProvider)&hProvider,
                         &unk_1802DFC8D,
                         v10,
                         v11,
                         4u,
                         (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      goto LABEL_30;
    }
    std::wstring::substr(i, v33, 0LL);
    Microsoft::Diagnostics::Utils::String::ToLowercase(v33);
    std::wstring::substr(i, v30, (unsigned __int64)v7 + 1);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
      a2,
      &v24,
      (__int64)v33);
    v12 = v24;
    if ( v24 != *a2 )
    {
      *(_OWORD *)pData_8 = *(_OWORD *)&off_18029E6F0;
      v13 = v30;
      if ( v32 >= 8 )
        v13 = (_QWORD *)v30[0];
      *(_QWORD *)&v25 = v13;
      *((_QWORD *)&v25 + 1) = v31;
      v23 = v25;
      if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v23, (__int64)pData_8) )
      {
        v23 = *(_OWORD *)&off_18029E6C0;
        v14 = v30;
        if ( v32 >= 8 )
          v14 = (_QWORD *)v30[0];
        *(_QWORD *)&v26 = v14;
        *((_QWORD *)&v26 + 1) = v31;
        *(_OWORD *)pData_8 = v26;
        if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v23) )
        {
          v23 = *(_OWORD *)&off_18029E6D0;
          v15 = v30;
          if ( v32 >= 8 )
            v15 = (_QWORD *)v30[0];
          *(_QWORD *)&v27 = v15;
          *((_QWORD *)&v27 + 1) = v31;
          *(_OWORD *)pData_8 = v27;
          if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v23) )
          {
            v23 = *(_OWORD *)&off_18029E6B0;
            v16 = v30;
            if ( v32 >= 8 )
              v16 = (_QWORD *)v30[0];
            *(_QWORD *)&v28 = v16;
            *((_QWORD *)&v28 + 1) = v31;
            *(_OWORD *)pData_8 = v28;
            if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v23) )
            {
              if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x240uLL) )
              {
                v17 = (const WCHAR *)std::wstring::c_str((_QWORD *)i);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v17);
                v18 = (const WCHAR *)std::wstring::c_str(v4);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v36, v18);
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_1802DFCEA,
                  v19,
                  v20,
                  4u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
              goto LABEL_29;
            }
            *(_BYTE *)(v12 + 113) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v4) != 0;
          }
          else
          {
            *(_BYTE *)(v12 + 112) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v4) != 0;
          }
        }
        else
        {
          *(_QWORD *)(v12 + 104) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v4);
        }
      }
      else
      {
        std::wstring::operator=((char *)(v12 + 72), (unsigned __int64 *)v4);
      }
      *(_BYTE *)(i + 32) = 1;
    }
LABEL_29:
    std::wstring::_Tidy_deallocate((__int64)v30);
    LOBYTE(v2) = std::wstring::_Tidy_deallocate((__int64)v33);
    goto LABEL_30;
  }
  return (char)v2;
}
