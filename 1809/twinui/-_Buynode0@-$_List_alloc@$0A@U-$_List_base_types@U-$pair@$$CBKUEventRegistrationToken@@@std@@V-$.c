/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801EB06C
 * Callers:
 *     ??$_Buynode@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@?$_List_buy@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@1@@Z @ 0x1801E9D24 (--$_Buynode@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@Bad.c)
 *     ??0BadgeWindowPositionCache@@QEAA@XZ @ 0x1801EA564 (--0BadgeWindowPositionCache@@QEAA@XZ.c)
 *     ??$_Buynode@AEAKAEAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@1@PEAU21@0AEAKAEAUEventRegistrationToken@@@Z @ 0x18021FDE8 (--$_Buynode@AEAKAEAUEventRegistrationToken@@@-$_List_buy@U-$pair@$$CBKUEventRegistrationToken@@@.c)
 *     ??0StringFeedbackEngineExternal@Feedback@Internal@Windows@@QEAA@PEAUIStringFeedbackEngine@123@@Z @ 0x1802202A4 (--0StringFeedbackEngineExternal@Feedback@Internal@Windows@@QEAA@PEAUIStringFeedbackEngine@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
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
