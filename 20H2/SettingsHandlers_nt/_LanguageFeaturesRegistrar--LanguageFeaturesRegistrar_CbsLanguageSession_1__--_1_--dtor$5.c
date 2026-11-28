/*
 * XREFs of _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_CbsLanguageSession_1__::_1_::dtor$5 @ 0x18024C6AE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x1800D37E8 (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_CbsLanguageSession_1__::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 88) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 88) &= ~2u;
    std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>((_QWORD *)(a2 + 96));
  }
}
