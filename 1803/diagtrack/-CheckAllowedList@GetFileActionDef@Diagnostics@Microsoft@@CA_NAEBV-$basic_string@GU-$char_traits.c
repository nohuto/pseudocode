/*
 * XREFs of ?CheckAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x1801CF030
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180013980 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18000AF34 (--1locale@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x18012D0AC (--$-0U-$char_traits@G@std@@V-$allocator@G@1@@-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@AE.c)
 *     ??$regex_search@U?$char_traits@G@std@@V?$allocator@G@2@GV?$regex_traits@G@2@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18012F360 (--$regex_search@U-$char_traits@G@std@@V-$allocator@G@2@GV-$regex_traits@G@2@@std@@YA_NAEBV-$basi.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x180138118 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CF24C (-ExpandAllowedListEnvironmentString@GetFileActionDef@Diagnostics@Microsoft@@CAXAEAV-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::GetFileActionDef::CheckAllowedList(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 *v9; // rax
  int v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rax
  bool v13; // si
  struct std::_Node_base *v15[2]; // [rsp+38h] [rbp-99h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-81h] BYREF
  struct std::_Node_base *v17[3]; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v18[16]; // [rsp+78h] [rbp-59h] BYREF
  struct std::_Node_base *v19[3]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v20[16]; // [rsp+A0h] [rbp-31h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v22[4]; // [rsp+D0h] [rbp-1h] BYREF

  v6 = 0;
  v7 = Microsoft::Diagnostics::GetFileActionDef::m_allowedList;
  v8 = qword_1802D6DA8;
  while ( 1 )
  {
    if ( v7 == v8 )
      return 0;
    std::wstring::wstring((__int64)v22, v7);
    std::wstring::wstring((__int64)v21, v7);
    Microsoft::Diagnostics::GetFileActionDef::ExpandAllowedListEnvironmentString(v21);
    v9 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
           v19,
           v22);
    v10 = v6 | 1;
    v13 = 1;
    if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
            a1,
            v9) )
    {
      v11 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
              v17,
              v21);
      v10 |= 2u;
      if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
              a2,
              v11) )
      {
        v12 = std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
                v15,
                v21);
        v10 |= 4u;
        if ( !std::regex_search<std::char_traits<unsigned short>,std::allocator<unsigned short>,unsigned short,std::regex_traits<unsigned short>>(
                a3,
                v12) )
          v13 = 0;
      }
    }
    if ( (v10 & 4) != 0 )
    {
      v10 &= ~4u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v15);
      std::locale::~locale((std::locale *)v16);
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v17);
      std::locale::~locale((std::locale *)v18);
    }
    v6 = v10 & 0xFFFFFFFE;
    std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v19);
    std::locale::~locale((std::locale *)v20);
    std::wstring::_Tidy_deallocate((__int64)v21);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v13 )
      break;
    v7 += 32LL;
  }
  return 1;
}
