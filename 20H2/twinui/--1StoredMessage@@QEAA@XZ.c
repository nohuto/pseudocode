/*
 * XREFs of ??1StoredMessage@@QEAA@XZ @ 0x1803B46B8
 * Callers:
 *     _std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch$1 @ 0x1803B4563 (_std--_Uninit_move_StoredMessage___StoredMessage___std--allocator_StoredMessage__StoredMessage__.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803B4B00 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$25 @ 0x1803B5888 (_SttExperienceManager--AddMessage_--_1_--dtor$25.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803B73DC (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x1803B76D0 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StoredMessage::~StoredMessage(HSTRING *this)
{
  WindowsDeleteString(this[3]);
  this[3] = 0LL;
  WindowsDeleteString(this[2]);
  this[2] = 0LL;
  WindowsDeleteString(this[1]);
  this[1] = 0LL;
  WindowsDeleteString(*this);
  *this = 0LL;
}
