/*
 * XREFs of _LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_enum_PayloadType_____ptr64__::_1_::dtor$0 @ 0x180169EDB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x180162268 (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_enum_PayloadType_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(*(_QWORD *)(a2 + 88));
  }
  return result;
}
