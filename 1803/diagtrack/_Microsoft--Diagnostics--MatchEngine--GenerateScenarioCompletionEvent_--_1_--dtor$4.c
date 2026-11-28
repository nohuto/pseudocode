/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$4 @ 0x1800FCFA4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 288) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 288) &= ~8u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 856));
  }
}
