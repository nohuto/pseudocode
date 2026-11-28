/*
 * XREFs of ?ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4ProcessorArchitecture@System@Windows@winrt@@@Z @ 0x18029B27C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_04d2075101a3c1ecee4b510afab2f525__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029CEA0 (std--_Func_impl_no_alloc__lambda_04d2075101a3c1ecee4b510afab2f525__std--basic_strin_ea_18029CEA0.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800DA9CC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800DB030 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800DBD2C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800DBDC0 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::ArchitectureToString(
        __int64 a1,
        char **a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 v6; // rax
  wchar_t *v7; // rdx
  _BYTE v9[16]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v10[248]; // [rsp+30h] [rbp-F8h] BYREF

  switch ( *a3 )
  {
    case 0:
      v7 = L"X86";
      goto LABEL_12;
    case 5:
      v7 = L"ARM";
      goto LABEL_12;
    case 9:
      v7 = L"X64";
      goto LABEL_12;
    case 0xB:
      v7 = L"Neutral";
      goto LABEL_12;
    case 0xFFFF:
      v7 = (wchar_t *)L"Unknown";
LABEL_12:
      std::wstring::wstring(a2, v7, (__int64)a3, a4);
      return a2;
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v9);
  v6 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v10, (__int64)L"Invalid Enum Value");
  std::wostream::operator<<(v6, (unsigned int)*a3);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v9, (__int64)a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v9);
  return a2;
}
