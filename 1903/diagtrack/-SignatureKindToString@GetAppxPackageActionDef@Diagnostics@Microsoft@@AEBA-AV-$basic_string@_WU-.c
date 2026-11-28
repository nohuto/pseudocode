/*
 * XREFs of ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x18027E470
 * Callers:
 *     _lambda_a6053a9e6652531b13e5c71e5bcf59c3_::operator() @ 0x18027CD50 (_lambda_a6053a9e6652531b13e5c71e5bcf59c3_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x18008EBAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@H@Z @ 0x18009471C (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UEAA@XZ @ 0x180095CC0 (--1-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800AD4B4 (-str@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string@_W.c)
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
  std::wstringbuf::str((__int64)v10, (__int64)a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::~basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v11);
  std::wios::~wios<wchar_t,std::char_traits<wchar_t>>(v11);
  return a2;
}
