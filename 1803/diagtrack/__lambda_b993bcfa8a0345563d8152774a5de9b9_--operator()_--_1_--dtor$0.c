/*
 * XREFs of __lambda_b993bcfa8a0345563d8152774a5de9b9_::operator()_::_1_::dtor$0 @ 0x1800904E5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x180005AB0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall _lambda_b993bcfa8a0345563d8152774a5de9b9_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::string::~string((unsigned __int64 *)(a2 + 176), a2);
  }
}
