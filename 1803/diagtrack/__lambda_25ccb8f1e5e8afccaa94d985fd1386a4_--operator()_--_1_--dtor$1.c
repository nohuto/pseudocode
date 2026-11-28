/*
 * XREFs of __lambda_25ccb8f1e5e8afccaa94d985fd1386a4_::operator()_::_1_::dtor$1 @ 0x180034C31
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_25ccb8f1e5e8afccaa94d985fd1386a4_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::wstring::~wstring((unsigned __int64 *)(a2 + 112));
  }
}
