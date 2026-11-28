/*
 * XREFs of ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x180037E68
 * Callers:
 *     ??0?$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U?$hash@PEAUHWINEVENTHOOK__@@@std@@U?$equal_to@PEAUHWINEVENTHOOK__@@@4@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@4@@std@@QEAA@XZ @ 0x18001F124 (--0-$unordered_map@PEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@U-$hash@PEAUHWINEVEN.c)
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x180038258 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ??$_Buynode@UViewHWNDPair@@@?$_List_buy@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewHWNDPair@@PEAX@1@PEAU21@0$$QEAUViewHWNDPair@@@Z @ 0x180199B3C (--$_Buynode@UViewHWNDPair@@@-$_List_buy@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@Q.c)
 *     ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@PEAU21@0$$QEAUViewSizeConstraintsPair@@@Z @ 0x180199BB4 (--$_Buynode@UViewSizeConstraintsPair@@@-$_List_buy@UViewSizeConstraintsPair@@V-$allocator@UViewS.c)
 *     ??$_Buynode@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@?$_List_buy@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@Z @ 0x180249FC0 (--$_Buynode@AEAPEAUHWINEVENTHOOK__@@AEAPEAVGamingOverlayExperienceManager@@@-$_List_buy@U-$pair@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *__fastcall std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
        std::_List_alloc<0,std::_List_base_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>> > *this,
        std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *_Next,
        std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *_Prev)
{
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *result; // rax

  result = (std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *)operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  if ( !_Next )
  {
    _Next = result;
    _Prev = result;
  }
  result->_Next = _Next;
  result->_Prev = _Prev;
  return result;
}
