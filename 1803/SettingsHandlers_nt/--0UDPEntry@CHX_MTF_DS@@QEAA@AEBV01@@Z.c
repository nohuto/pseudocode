/*
 * XREFs of ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012369C
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180132024 (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180132FB0 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180133F3C (-DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?push_back@?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXAEBVUDPEntry@CHX_MTF_DS@@@Z @ 0x180151790 (-push_back@-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@QEAAXAE.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802578EC (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7bae.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_ @ 0x180257E40 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__C.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802584B0 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180258BBC (std--_Push_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180259D28 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CHX_MTF_DS::UDPEntry *__fastcall CHX_MTF_DS::UDPEntry::UDPEntry(
        CHX_MTF_DS::UDPEntry *this,
        const struct CHX_MTF_DS::UDPEntry *a2)
{
  std::wstring::wstring(this, a2);
  std::wstring::wstring((_QWORD *)this + 4, (_QWORD *)a2 + 4);
  std::wstring::wstring((_QWORD *)this + 8, (_QWORD *)a2 + 8);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *((_DWORD *)this + 25) = *((_DWORD *)a2 + 25);
  *((_DWORD *)this + 26) = *((_DWORD *)a2 + 26);
  *((_DWORD *)this + 27) = *((_DWORD *)a2 + 27);
  *((_DWORD *)this + 28) = *((_DWORD *)a2 + 28);
  return this;
}
