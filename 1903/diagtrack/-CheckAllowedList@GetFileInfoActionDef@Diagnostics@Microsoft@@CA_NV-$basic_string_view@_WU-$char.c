/*
 * XREFs of ?CheckAllowedList@GetFileInfoActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18024EFA0
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18024F200 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B308 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x18017A080 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x18017B8F0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801888E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024C91C (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::CheckAllowedList(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v5; // ebx
  _QWORD *v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rsi
  __int64 *v10; // rax
  int v11; // ebx
  __int64 *v12; // r9
  __int64 *v13; // r9
  bool v14; // si
  __int64 v16; // [rsp+40h] [rbp-81h]
  struct std::_Node_base *v17[3]; // [rsp+50h] [rbp-71h] BYREF
  _BYTE v18[16]; // [rsp+68h] [rbp-59h] BYREF
  struct std::_Node_base *v19[3]; // [rsp+78h] [rbp-49h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp-31h] BYREF
  struct std::_Node_base *v21[3]; // [rsp+A0h] [rbp-21h] BYREF
  _BYTE v22[16]; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v23[4]; // [rsp+C8h] [rbp+7h] BYREF

  v5 = 0;
  v6 = (_QWORD *)Microsoft::Diagnostics::GetFileInfoActionDef::m_allowedList;
  v7 = qword_180382C00;
  if ( Microsoft::Diagnostics::GetFileInfoActionDef::m_allowedList == qword_180382C00 )
    return 0;
  v8 = *a1;
  v9 = *a1 + 2 * a1[1];
  v16 = v9;
  while ( 1 )
  {
    std::wstring::wstring((__int64)v23);
    Microsoft::Diagnostics::Utils::String::ExpandAllowedListEnvironmentString(v23);
    v10 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(v21, v6);
    v11 = v5 | 1;
    v14 = 1;
    if ( !std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
            v8,
            v9,
            0LL,
            v10,
            16,
            v8) )
    {
      v12 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
              v19,
              v23);
      v11 |= 2u;
      if ( !std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
              *a2,
              *a2 + 2 * a2[1],
              0LL,
              v12,
              16,
              *a2) )
      {
        v13 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
                v17,
                v23);
        v11 |= 4u;
        if ( !std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                *a3,
                *a3 + 2 * a3[1],
                0LL,
                v13,
                16,
                *a3) )
          v14 = 0;
      }
    }
    if ( (v11 & 4) != 0 )
    {
      v11 &= ~4u;
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v17);
      std::locale::~locale((std::locale *)v18);
    }
    if ( (v11 & 2) != 0 )
    {
      v11 &= ~2u;
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v19);
      std::locale::~locale((std::locale *)v20);
    }
    v5 = v11 & 0xFFFFFFFE;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v21);
    std::locale::~locale((std::locale *)v22);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v14 )
      break;
    v6 += 4;
    v9 = v16;
    if ( v6 == (_QWORD *)v7 )
      return 0;
  }
  return 1;
}
