/*
 * XREFs of ??$_Buynode@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_List_buy@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@1@PEAU21@0AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802C6600
 * Callers:
 *     ??$emplace@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x1802C6BD0 (--$emplace@AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@U.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180047660 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *__fastcall std::_List_buy<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Buynode<__int64 &,std::shared_ptr<ViewInfoAuto> &>(
        std::_List_buy<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *this,
        std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *_Next,
        std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *_Prev,
        __int64 *_V0,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_V1)
{
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  _Pnode = std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>::_Buynode0(
             this,
             _Next,
             _Prev);
  _Pnode->_Myval.first = *_V0;
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_Pnode->_Myval.second,
    _V1);
  return _Pnode;
}
