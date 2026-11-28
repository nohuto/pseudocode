/*
 * XREFs of ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x18029B28C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029C410 (std--_Func_impl_no_alloc__lambda_d48eae1c5a88c98828bf9aa776d2b71a__std--basic_strin_ea_18029C410.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800B3B60 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800B41C4 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800B4EC0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800B4F54 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(
        __int64 a1,
        char **a2,
        _DWORD *a3)
{
  __int64 v5; // rax
  wchar_t *v6; // rdx
  _BYTE v8[16]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v9[248]; // [rsp+30h] [rbp-F8h] BYREF

  switch ( *a3 )
  {
    case 0:
      v6 = L"None";
      goto LABEL_12;
    case 1:
      v6 = L"Developer";
      goto LABEL_12;
    case 2:
      v6 = L"Enterprise";
      goto LABEL_12;
    case 3:
      v6 = L"Store";
      goto LABEL_12;
    case 4:
      v6 = L"System";
LABEL_12:
      std::wstring::wstring(a2, v6);
      return a2;
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v8);
  v5 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v9, (__int64)L"Invalid Enum Value");
  std::wostream::operator<<(v5, (unsigned int)*a3);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v8, (__int64)a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v8);
  return a2;
}
