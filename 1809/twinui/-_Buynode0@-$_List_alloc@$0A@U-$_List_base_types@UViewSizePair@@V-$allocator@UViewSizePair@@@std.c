/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x1800826B0
 * Callers:
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x18006A854 (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ??0?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18006DD34 (--0-$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U-$hash@PEAUHWINEVEN.c)
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x180085478 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x180179E38 (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18017F1C4 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$_Buynode@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@?$_List_buy@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@Z @ 0x18022CB44 (--$_Buynode@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@-$_List_buy@U-$pair@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  *result = a2;
  result[1] = a3;
  return result;
}
