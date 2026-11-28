/*
 * XREFs of ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXAEBVUDPEntry@CHX_MTF_DS@@@Z @ 0x180151790
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140430 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180143700 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180149410 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014B950 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012369C (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@Z @ 0x1801507B0 (-_Reserve@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@IEAAX_K@.c)
 */

// Hidden C++ exception states: #wind=2
CHX_MTF_DS::UDPEntry *__fastcall std::vector<CHX_MTF_DS::UDPEntry>::push_back(
        __int64 *a1,
        const struct CHX_MTF_DS::UDPEntry *a2)
{
  CHX_MTF_DS::UDPEntry *v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  CHX_MTF_DS::UDPEntry *result; // rax

  v4 = (CHX_MTF_DS::UDPEntry *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) / 120;
    if ( v4 == (CHX_MTF_DS::UDPEntry *)a1[2] )
    {
      std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
      v6 = *a1;
      v4 = (CHX_MTF_DS::UDPEntry *)a1[1];
    }
    result = CHX_MTF_DS::UDPEntry::UDPEntry(v4, (const struct CHX_MTF_DS::UDPEntry *)(v6 + 120 * v7));
  }
  else
  {
    if ( v4 == (CHX_MTF_DS::UDPEntry *)a1[2] )
    {
      std::vector<CHX_MTF_DS::UDPEntry>::_Reserve(a1);
      v4 = (CHX_MTF_DS::UDPEntry *)a1[1];
    }
    result = CHX_MTF_DS::UDPEntry::UDPEntry(v4, a2);
  }
  a1[1] += 120LL;
  return result;
}
