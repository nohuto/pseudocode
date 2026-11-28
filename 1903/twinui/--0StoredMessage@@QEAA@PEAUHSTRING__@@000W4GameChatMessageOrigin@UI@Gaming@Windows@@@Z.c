/*
 * XREFs of ??0StoredMessage@@QEAA@PEAUHSTRING__@@000W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E8370
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

void __fastcall StoredMessage::StoredMessage(
        StoredMessage *this,
        HSTRING__ *appId,
        HSTRING__ *appDisplayName,
        HSTRING__ *sender,
        HSTRING__ *message,
        Windows::Gaming::UI::GameChatMessageOrigin origin)
{
  HSTRING__ *v7; // [rsp+48h] [rbp+10h] BYREF
  HSTRING__ *str; // [rsp+50h] [rbp+18h] BYREF
  HSTRING__ *v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = sender;
  str = appDisplayName;
  v7 = appId;
  this->m_appId.hstr_ = 0LL;
  this->m_appDisplayName.hstr_ = 0LL;
  this->m_sender.hstr_ = 0LL;
  this->m_message.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HString::Set(&this->m_appId, &v7);
  Microsoft::WRL::Wrappers::HString::Set(&this->m_appDisplayName, &str);
  Microsoft::WRL::Wrappers::HString::Set(&this->m_sender, &v9);
  Microsoft::WRL::Wrappers::HString::Set(&this->m_message, &message);
  this->m_origin = origin;
}
