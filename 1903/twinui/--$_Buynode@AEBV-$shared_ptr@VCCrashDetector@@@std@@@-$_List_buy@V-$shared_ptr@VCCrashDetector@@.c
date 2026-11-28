/*
 * XREFs of ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18019FD80
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x1801A2B68 (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@2@PEAU32@0@Z @ 0x1801A2F90 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$.c)
 */

std::_List_node<std::shared_ptr<CCrashDetector>,void *> *__fastcall std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
        std::_List_buy<std::shared_ptr<CCrashDetector>> *this,
        std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *_Next,
        std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *_Prev,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_V0)
{
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *_Pnode; // [rsp+40h] [rbp+8h]

  _Pnode = (std::_List_node<std::shared_ptr<CCrashDetector>,void *> *)std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const,EventRegistrationToken>>>::_Buynode0(
                                                                        (std::_List_alloc<0,std::_List_base_types<std::pair<unsigned long const ,EventRegistrationToken>> > *)this,
                                                                        _Next,
                                                                        _Prev);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&_Pnode->_Myval,
    _V0);
  return _Pnode;
}
