/*
 * XREFs of ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802300AC
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B420 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1801739F0 (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801752A0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180182334 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180230E64 (-ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rdi
  __int64 v8; // r14
  __int64 *v9; // r9
  int v10; // ebx
  __int64 *v11; // r9
  __int64 *v12; // r9
  bool v13; // si
  struct std::_Node_base *v15[3]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v16[16]; // [rsp+60h] [rbp-51h] BYREF
  struct std::_Node_base *v17[3]; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v18[16]; // [rsp+88h] [rbp-29h] BYREF
  struct std::_Node_base *v19[3]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-1h] BYREF
  _QWORD v21[4]; // [rsp+C0h] [rbp+Fh] BYREF

  v6 = 0;
  v7 = (_QWORD *)Microsoft::Diagnostics::GetFileActionDef::m_allowedList;
  v8 = qword_1803460B0;
  while ( 1 )
  {
    if ( v7 == (_QWORD *)v8 )
      return 0;
    std::wstring::wstring((__int64)v21);
    Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString(v21);
    v9 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(v19, v7);
    v10 = v6 | 1;
    v13 = 1;
    if ( !std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
            *a1,
            *a1 + 2 * a1[1],
            0LL,
            v9,
            16,
            *a1) )
    {
      v11 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
              v17,
              v21);
      v10 |= 2u;
      if ( !std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
              *a2,
              *a2 + 2 * a2[1],
              0LL,
              v11,
              16,
              *a2) )
      {
        v12 = std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::basic_regex<wchar_t,std::regex_traits<wchar_t>>(
                v15,
                v21);
        v10 |= 4u;
        if ( !std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
                *a3,
                *a3 + 2 * a3[1],
                0LL,
                v12,
                16,
                *a3) )
          v13 = 0;
      }
    }
    if ( (v10 & 4) != 0 )
    {
      v10 &= ~4u;
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v15);
      std::locale::~locale((std::locale *)v16);
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v17);
      std::locale::~locale((std::locale *)v18);
    }
    v6 = v10 & 0xFFFFFFFE;
    std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(v19);
    std::locale::~locale((std::locale *)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    if ( v13 )
      break;
    v7 += 4;
  }
  return 1;
}
