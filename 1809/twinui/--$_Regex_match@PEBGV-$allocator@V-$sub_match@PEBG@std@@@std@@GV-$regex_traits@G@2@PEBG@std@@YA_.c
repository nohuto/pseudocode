/*
 * XREFs of ??$_Regex_match@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@GV?$regex_traits@G@2@PEBG@std@@YA_NPEBG0PEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@_N@Z @ 0x1803F8E24
 * Callers:
 *     ??$regex_match@GV?$allocator@V?$sub_match@PEBG@std@@@std@@V?$regex_traits@G@2@@std@@YA_NPEBGAEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@0@AEBV?$basic_regex@GV?$regex_traits@G@std@@@0@W4match_flag_type@regex_constants@0@@Z @ 0x1803F9294 (--$regex_match@GV-$allocator@V-$sub_match@PEBG@std@@@std@@V-$regex_traits@G@2@@std@@YA_NPEBGAEAV.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x1803F8C34 (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 *     ??0?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV?$regex_traits@G@1@PEAV_Root_node@1@HW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x1803F978C (--0-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV-$regex_traits@G@1@PEAV_Root_n.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Regex_match<unsigned short const *,std::allocator<std::sub_match<unsigned short const *>>,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
        int a1,
        int a2,
        __int64 a3)
{
  char v5; // bl
  _BYTE v6[8]; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v7[24]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v8; // [rsp+70h] [rbp-D8h]
  _BYTE v9[32]; // [rsp+78h] [rbp-D0h] BYREF
  _BYTE v10[24]; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+B0h] [rbp-98h]
  _BYTE v12[24]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v13[120]; // [rsp+D0h] [rbp-78h] BYREF

  if ( !xmmword_1805ADA68 )
    return 0;
  std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>(
    (unsigned int)v6,
    a1,
    a2,
    (unsigned int)(&xmmword_1805ADA68 + 1),
    (__int64)xmmword_1805ADA68,
    *((_DWORD *)xmmword_1805ADA68 + 10),
    *((_DWORD *)xmmword_1805ADA68 + 8));
  v5 = std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Match<std::allocator<std::sub_match<unsigned short const *>>>(
         (__int64)v6,
         a3);
  std::vector<HWND__ *>::_Tidy((__int64)v13);
  std::vector<HWND__ *>::_Tidy((__int64)v12);
  v11 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v10);
  std::vector<HWND__ *>::_Tidy((__int64)v9);
  v8 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v7);
  return v5;
}
