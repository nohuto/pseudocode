/*
 * XREFs of ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x1800D3390
 * Callers:
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x1800258EC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::catch$2 @ 0x180025A0A (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___--_1_--catch$2.c)
 * Callees:
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800CF8E8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 */

void __fastcall std::basic_ios<unsigned short>::setstate(__int64 a1, int a2, char a3)
{
  int v3; // eax
  char v4; // dl

  if ( a2 )
  {
    v3 = a2 | *(_DWORD *)(a1 + 16);
    v4 = v3 | 4;
    if ( *(_QWORD *)(a1 + 72) )
      v4 = v3;
    std::ios_base::clear((std::ios_base *)a1, v4, a3);
  }
}
