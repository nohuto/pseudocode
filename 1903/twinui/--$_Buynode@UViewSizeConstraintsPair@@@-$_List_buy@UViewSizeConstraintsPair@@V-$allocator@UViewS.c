/*
 * XREFs of ??$_Buynode@UViewSizeConstraintsPair@@@?$_List_buy@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizeConstraintsPair@@PEAX@1@PEAU21@0$$QEAUViewSizeConstraintsPair@@@Z @ 0x180199BB4
 * Callers:
 *     ?SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18019E548 (-SetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@W4CompactOverlaySiz.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@2@PEAU32@0@Z @ 0x180037E68 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UViewSizePair@@V-$allocator@UViewSizePair@@@std.c)
 */

// Hidden C++ exception states: #wind=1
std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *__fastcall std::_List_buy<ViewSizeConstraintsPair>::_Buynode<ViewSizeConstraintsPair>(
        std::_List_buy<ViewSizeConstraintsPair> *this,
        std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *_Next,
        std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *_Prev,
        std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *> *_V0)
{
  std::_List_node<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>,void *> *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<ViewSizePair>>::_Buynode0(
             (std::_List_alloc<0,std::_List_base_types<std::pair<HWINEVENTHOOK__ * const,GamingOverlayExperienceManager *>> > *)this,
             _Next,
             _Prev);
  try
  {
    result->_Myval.first = 0LL;
    if ( &result->_Myval != _V0 )
    {
      result->_Myval.first = _V0->first;
      _V0->first = 0LL;
    }
    LODWORD(result->_Myval.second) = _V0->second;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
