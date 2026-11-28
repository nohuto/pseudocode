/*
 * XREFs of ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ @ 0x18024CBC0
 * Callers:
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$1 @ 0x180253885 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ @ 0x18025860C (-_Tidy@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>(std::deque<tagPRESENTFRAME> *this)
{
  std::deque<tagPRESENTFRAME>::_Tidy(this);
  operator delete(this->_Myproxy);
  this->_Myproxy = 0LL;
}
