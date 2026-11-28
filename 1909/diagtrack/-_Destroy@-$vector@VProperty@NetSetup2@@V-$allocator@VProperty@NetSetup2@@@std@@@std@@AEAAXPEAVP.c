/*
 * XREFs of ?_Destroy@?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@AEAAXPEAVProperty@NetSetup2@@0@Z @ 0x1801A09EC
 * Callers:
 *     _std::vector_NetSetup2::Property_std::allocator_NetSetup2::Property___::_Emplace_reallocate__NETSETUPPROPERTY_const_&__::_1_::catch$94 @ 0x1802410B2 (_std--vector_NetSetup2--Property_std--allocator_NetSetup2--Property___--_Emplace_re_ea_1802410B2.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::vector<NetSetup2::Property>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      std::vector<unsigned char>::_Tidy(v4 + 24);
      v4 += 48LL;
    }
    while ( v4 != a3 );
  }
}
