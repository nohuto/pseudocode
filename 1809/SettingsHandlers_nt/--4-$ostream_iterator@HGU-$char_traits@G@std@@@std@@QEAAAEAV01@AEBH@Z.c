/*
 * XREFs of ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1801FE888
 * Callers:
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801FD2A4 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18020090C (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180098270 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x180134764 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 */

__int64 __fastcall std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(__int64 a1)
{
  std::basic_ostream<unsigned short>::operator<<(*(__int64 **)(a1 + 8));
  if ( *(_QWORD *)a1 )
    std::operator<<<unsigned short,std::char_traits<unsigned short>>(*(_QWORD *)(a1 + 8), *(_WORD **)a1);
  return a1;
}
