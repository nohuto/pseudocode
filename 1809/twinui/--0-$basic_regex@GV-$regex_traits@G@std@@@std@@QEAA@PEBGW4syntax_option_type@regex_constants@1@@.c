/*
 * XREFs of ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1803F9A7C
 * Callers:
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18005CF1C (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18009D900 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ??0?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAA@AEBV?$regex_traits@G@1@PEBG1W4syntax_option_type@regex_constants@1@@Z @ 0x1803F9888 (--0-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAA@AEBV-$regex_traits@G@1@PEBG1W4syntax_option_.c)
 *     ?_Compile@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1803FE26C (-_Compile@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1804002C8 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Node_base **__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  wchar_t *v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  struct std::_Node_base *v7; // rbx
  _BYTE v9[32]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v10[24]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v11; // [rsp+78h] [rbp-60h]

  *(_OWORD *)&xmmword_1805ADA68 = 0LL;
  qword_1805ADA78 = 0LL;
  qword_1805ADA80 = (__int64)std::locale::_Init(1);
  v4 = &aAZaZ09DDDDAZaZ[std::char_traits<unsigned short>::length(
                          L"^(.*[\\\\/])([a-zA-Z0-9\\.-]+)_(\\d+\\.\\d+\\.\\d+\\.\\d+)_([a-zA-Z0-9\\.-]+)_([a-zA-Z0-9\\.-]"
                           "*)_([a-zA-Z0-9]+)([\\\\/].*)?$")];
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>(
    (__int64)v9,
    (__int64)(&xmmword_1805ADA68 + 1),
    v5,
    (__int64)v4,
    a3);
  v6 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Compile(v9);
  v7 = (struct std::_Node_base *)v6;
  if ( v6 )
    ++*(_DWORD *)(v6 + 44);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy();
  xmmword_1805ADA68 = v7;
  v11 = 0LL;
  std::vector<HWND__ *>::_Tidy((__int64)v10);
  return &xmmword_1805ADA68;
}
