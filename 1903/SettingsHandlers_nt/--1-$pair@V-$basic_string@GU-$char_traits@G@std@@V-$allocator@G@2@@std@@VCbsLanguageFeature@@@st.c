/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@QEAA@XZ @ 0x180058F44
 * Callers:
 *     __lambda_0c21c4d63fed7423a3052121ba639055_::operator()_::_1_::dtor$2 @ 0x180059135 (__lambda_0c21c4d63fed7423a3052121ba639055_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18012C738 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall std::pair<std::wstring,CbsLanguageFeature>::~pair<std::wstring,CbsLanguageFeature>(void **a1)
{
  CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)(a1 + 4));
  std::wstring::~wstring(a1);
}
