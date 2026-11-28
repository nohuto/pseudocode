/*
 * XREFs of __lambda_b993bcfa8a0345563d8152774a5de9b9_::operator()_::_1_::dtor$1 @ 0x1800AA799
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800042E0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_b993bcfa8a0345563d8152774a5de9b9_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::string::~string((void **)(a2 + 144));
  }
}
