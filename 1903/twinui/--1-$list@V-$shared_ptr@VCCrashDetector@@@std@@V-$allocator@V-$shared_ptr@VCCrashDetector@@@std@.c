/*
 * XREFs of ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x1801A0710
 * Callers:
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$7 @ 0x1801A05F1 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$7.c)
 * Callees:
 *     ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801A46A8 (-clear@-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::~list<std::shared_ptr<CCrashDetector>>(
        std::list<std::shared_ptr<CCrashDetector>> *this)
{
  std::list<std::shared_ptr<CCrashDetector>>::clear(this);
  operator delete(this->_Myhead);
}
