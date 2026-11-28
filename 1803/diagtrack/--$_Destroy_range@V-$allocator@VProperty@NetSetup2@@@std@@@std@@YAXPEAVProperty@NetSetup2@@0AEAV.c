/*
 * XREFs of ??$_Destroy_range@V?$allocator@VProperty@NetSetup2@@@std@@@std@@YAXPEAVProperty@NetSetup2@@0AEAV?$allocator@VProperty@NetSetup2@@@0@@Z @ 0x18014494C
 * Callers:
 *     _std::_Uninitialized_copy_al_unchecked_NetSetup2::Property_____ptr64_NetSetup2::Property_____ptr64_std::allocator_NetSetup2::Property____::_1_::catch$3 @ 0x1801C20D8 (_std--_Uninitialized_copy_al_unchecked_NetSetup2--Property_____ptr64_NetSetup2--Pro_ea_1801C20D8.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<NetSetup2::Property>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::vector<unsigned char>::_Tidy(v3 + 24);
      v3 += 48LL;
    }
    while ( v3 != a2 );
  }
}
