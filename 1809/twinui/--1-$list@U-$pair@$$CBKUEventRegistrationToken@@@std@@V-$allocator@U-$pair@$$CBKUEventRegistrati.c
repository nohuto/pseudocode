/*
 * XREFs of ??1?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAA@XZ @ 0x180220474
 * Callers:
 *     _Windows::Internal::Feedback::StringFeedbackEngineExternal::StringFeedbackEngineExternal_::_1_::dtor$5 @ 0x1802203AD (_Windows--Internal--Feedback--StringFeedbackEngineExternal--StringFeedbackEngineExt_ea_1802203AD.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ @ 0x180221018 (-clear@-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegist.c)
 */

void __fastcall std::list<std::pair<unsigned long const,EventRegistrationToken>>::~list<std::pair<unsigned long const,EventRegistrationToken>>(
        void **a1)
{
  std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear();
  operator delete(*a1);
}
