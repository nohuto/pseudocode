/*
 * XREFs of ??1StoredMessage@@QEAA@XZ @ 0x1803E848C
 * Callers:
 *     _std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch$1 @ 0x1803E833A (_std--_Uninit_move_StoredMessage___StoredMessage___std--allocator_StoredMessage__StoredMessage__.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$25 @ 0x1803E965A (_SttExperienceManager--AddMessage_--_1_--dtor$25.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803EB1A8 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x1803EB494 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StoredMessage::~StoredMessage(StoredMessage *this)
{
  WindowsDeleteString(this->m_message.hstr_);
  this->m_message.hstr_ = 0LL;
  WindowsDeleteString(this->m_sender.hstr_);
  this->m_sender.hstr_ = 0LL;
  WindowsDeleteString(this->m_appDisplayName.hstr_);
  this->m_appDisplayName.hstr_ = 0LL;
  WindowsDeleteString(this->m_appId.hstr_);
  this->m_appId.hstr_ = 0LL;
}
