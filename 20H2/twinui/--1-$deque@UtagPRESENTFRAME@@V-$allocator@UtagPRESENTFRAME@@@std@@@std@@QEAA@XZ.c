/*
 * XREFs of ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ @ 0x180227754
 * Callers:
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$1 @ 0x18022E70C (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ @ 0x180233740 (-_Tidy@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::deque<tagPRESENTFRAME>::~deque<tagPRESENTFRAME>(void **a1)
{
  std::deque<tagPRESENTFRAME>::_Tidy();
  operator delete(*a1);
  *a1 = 0LL;
}
