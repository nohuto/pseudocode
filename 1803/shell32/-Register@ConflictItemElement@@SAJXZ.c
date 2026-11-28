/*
 * XREFs of ?Register@ConflictItemElement@@SAJXZ @ 0x1803D7280
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V?$StandardCreator@VConflictItemElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803D6F14 (-Register@-$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V-$StandardCreator@VConflictItemE.c)
 */

__int64 ConflictItemElement::Register(void)
{
  return DirectUI::ClassInfo<ConflictItemElement,DirectUI::Element,DirectUI::StandardCreator<ConflictItemElement>>::Register();
}
