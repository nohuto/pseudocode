/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801801D0
 * Callers:
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18017CFEC (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x18017D5BC (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ??$_Buynode@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_List_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x1801E3418 (--$_Buynode@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Bad.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x1801E3BA0 (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 *     ??$_Buynode@AEAKAEAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@1@PEAU21@0AEAKAEAUEventRegistrationToken@@@Z @ 0x18021FF54 (--$_Buynode@AEAKAEAUEventRegistrationToken@@@-$_List_buy@U-$pair@$$CBKUEventRegistrationToken@@@.c)
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x180220368 (--0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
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
  try
  {
    *result = a2;
    result[1] = a3;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
