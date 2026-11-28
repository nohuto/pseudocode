/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x1803E8480
 * Callers:
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1 @ 0x1803EAD28 (_SttExperienceManager--RegisterMessageReceivedListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<StoredMessage>::~vector<StoredMessage>(std::vector<StoredMessage> *this)
{
  std::vector<StoredMessage>::_Tidy(this);
}
