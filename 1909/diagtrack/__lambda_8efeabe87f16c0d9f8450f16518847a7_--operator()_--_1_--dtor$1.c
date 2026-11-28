/*
 * XREFs of __lambda_8efeabe87f16c0d9f8450f16518847a7_::operator()_::_1_::dtor$1 @ 0x1800A2141
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180004490 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_8efeabe87f16c0d9f8450f16518847a7_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::string::~string((void **)(a2 + 144));
  }
}
