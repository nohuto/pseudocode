/*
 * XREFs of ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x180413024
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1804103F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x180412DD0 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<StoredMessage>::push_back(std::vector<StoredMessage> *this, StoredMessage *_Val)
{
  StoredMessage *Mylast; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  StoredMessage *v8; // r9
  StoredMessage *Myfirst; // r8
  StoredMessage *v10; // rdx

  Mylast = this->_Mylast;
  if ( _Val >= Mylast || this->_Myfirst > _Val )
  {
    if ( Mylast == this->_Myend )
      std::vector<StoredMessage>::_Reserve(this, (unsigned __int64)_Val);
    v10 = this->_Mylast;
    if ( v10 )
    {
      v10->m_appId.hstr_ = _Val->m_appId.hstr_;
      _Val->m_appId.hstr_ = 0LL;
      v10->m_appDisplayName.hstr_ = _Val->m_appDisplayName.hstr_;
      _Val->m_appDisplayName.hstr_ = 0LL;
      v10->m_sender.hstr_ = _Val->m_sender.hstr_;
      _Val->m_sender.hstr_ = 0LL;
      v10->m_message.hstr_ = _Val->m_message.hstr_;
      _Val->m_message.hstr_ = 0LL;
      v10->m_origin = _Val->m_origin;
    }
  }
  else
  {
    v5 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v6 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v7 = (v6 >> 63) + v6;
    if ( Mylast == this->_Myend )
      std::vector<StoredMessage>::_Reserve(this, v5);
    v8 = this->_Mylast;
    Myfirst = this->_Myfirst;
    if ( v8 )
    {
      v8->m_appId.hstr_ = Myfirst[v7].m_appId.hstr_;
      Myfirst[v7].m_appId.hstr_ = 0LL;
      v8->m_appDisplayName.hstr_ = Myfirst[v7].m_appDisplayName.hstr_;
      Myfirst[v7].m_appDisplayName.hstr_ = 0LL;
      v8->m_sender.hstr_ = Myfirst[v7].m_sender.hstr_;
      Myfirst[v7].m_sender.hstr_ = 0LL;
      v8->m_message.hstr_ = Myfirst[v7].m_message.hstr_;
      Myfirst[v7].m_message.hstr_ = 0LL;
      v8->m_origin = Myfirst[v7].m_origin;
    }
  }
  ++this->_Mylast;
}
