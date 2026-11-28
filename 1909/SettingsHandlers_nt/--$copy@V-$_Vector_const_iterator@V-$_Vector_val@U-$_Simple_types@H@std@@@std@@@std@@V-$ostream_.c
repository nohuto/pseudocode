/*
 * XREFs of ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801D1930
 * Callers:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801D401C (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1801D2CC0 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

_OWORD *__fastcall std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4)
{
  __int128 v4; // xmm0
  __int64 v6; // rdi
  _OWORD *result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a4;
  v9 = *a4;
  v6 = a2;
  if ( a2 != a3 )
  {
    do
    {
      std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(&v9, v6);
      v6 += 4LL;
    }
    while ( v6 != a3 );
    v4 = v9;
  }
  result = a1;
  *a1 = v4;
  return result;
}
