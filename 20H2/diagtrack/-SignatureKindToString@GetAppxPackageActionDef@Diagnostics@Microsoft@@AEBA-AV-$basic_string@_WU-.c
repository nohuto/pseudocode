/*
 * XREFs of ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x18029C65C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029D7E0 (std--_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std--basic_strin_ea_18029D7E0.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800DA9CC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800DB030 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800DBD2C (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800DBDC0 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(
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
      v7 = L"None";
      goto LABEL_12;
    case 1:
      v7 = L"Developer";
      goto LABEL_12;
    case 2:
      v7 = L"Enterprise";
      goto LABEL_12;
    case 3:
      v7 = L"Store";
      goto LABEL_12;
    case 4:
      v7 = L"System";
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
