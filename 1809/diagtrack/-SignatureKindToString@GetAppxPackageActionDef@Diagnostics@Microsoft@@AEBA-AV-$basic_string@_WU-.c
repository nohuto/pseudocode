/*
 * XREFs of ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x180257FD4
 * Callers:
 *     _lambda_ee7d62180d5b6351a1e7c9a943b1d4f0_::operator() @ 0x1802569B4 (_lambda_ee7d62180d5b6351a1e7c9a943b1d4f0_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800A1F84 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x1800A7AE8 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x1800A916C (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800BF810 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(
        __int64 a1,
        char *a2,
        _DWORD *a3)
{
  __int64 v5; // rax
  wchar_t *v6; // rdx
  _BYTE v8[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v10[128]; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v11[112]; // [rsp+C8h] [rbp-70h] BYREF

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
  std::wstringbuf::str((__int64)v10, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v11);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v11);
  return a2;
}
