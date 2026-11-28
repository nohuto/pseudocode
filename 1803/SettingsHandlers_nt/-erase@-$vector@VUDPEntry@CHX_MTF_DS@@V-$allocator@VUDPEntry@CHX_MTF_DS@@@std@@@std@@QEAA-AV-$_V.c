/*
 * XREFs of ?erase@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x180150D38
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140430 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180143700 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180149410 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014B950 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025AC00 (-GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator.c)
 *     ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025B230 (-ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x180150898 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall std::vector<CHX_MTF_DS::UDPEntry>::erase(
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v8; // r14
  __int64 v9; // rbp
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *i; // rdi
  __int64 *result; // rax

  v4 = a4;
  if ( (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)a3 == *a1
    && (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)a4 == a1[1] )
  {
    std::vector<CHX_MTF_DS::UDPEntry>::clear(a1);
  }
  else if ( a3 != a4 )
  {
    v8 = a1[1];
    v9 = a3;
    if ( (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)a4 != v8 )
    {
      do
      {
        CHX_MTF_DS::UDPEntry::operator=(v9, v4);
        v9 += 120LL;
        v4 += 120LL;
      }
      while ( (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v4 != v8 );
      v8 = a1[1];
    }
    for ( i = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v9;
          i != v8;
          i = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)((char *)i + 120) )
    {
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(i);
    }
    a1[1] = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
