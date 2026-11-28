/*
 * XREFs of ?erase@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@2@0@Z @ 0x18015F954
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014E1B0 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180151520 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180157890 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159EB0 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025AF50 (-GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator.c)
 *     ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x18025B5F0 (-ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?clear@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ @ 0x18015F488 (-clear@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::vector<CHX_MTF_DS::UDPEntry>::erase(void ***a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  void **v8; // r14
  __int64 v9; // rbp
  void **i; // rdi
  __int64 *result; // rax

  v4 = a4;
  if ( (void **)a3 == *a1 && (void **)a4 == a1[1] )
  {
    std::vector<CHX_MTF_DS::UDPEntry>::clear(a1);
  }
  else if ( a3 != a4 )
  {
    v8 = a1[1];
    v9 = a3;
    if ( (void **)a4 != v8 )
    {
      do
      {
        CHX_MTF_DS::UDPEntry::operator=(v9, v4);
        v9 += 120LL;
        v4 += 120LL;
      }
      while ( (void **)v4 != v8 );
      v8 = a1[1];
    }
    for ( i = (void **)v9; i != v8; i += 15 )
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(i);
    a1[1] = (void **)v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
