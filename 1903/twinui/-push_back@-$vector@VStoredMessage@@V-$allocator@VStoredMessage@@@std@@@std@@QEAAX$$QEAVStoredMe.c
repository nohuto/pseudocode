/*
 * XREFs of ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAAX$$QEAVStoredMessage@@@Z @ 0x1803EB5E8
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1803E88D0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 * Callees:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803EB358 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::vector<StoredMessage>::push_back(std::vector<StoredMessage> *this, StoredMessage *_Val)
{
  StoredMessage *Mylast; // r8
  StoredMessage *Myfirst; // r9
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rcx
  Windows::Gaming::UI::GameChatMessageOrigin m_origin; // eax

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = (unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64;
    v8 = (__int64)((unsigned __int128)(((char *)_Val - (char *)this->_Myfirst) * (__int128)0x6666666666666667LL) >> 64) >> 4;
    v9 = (v8 >> 63) + v8;
    if ( Mylast == this->_Myend )
    {
      std::vector<StoredMessage>::_Reserve(this, v7);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v10 = v9;
    Mylast->m_appId.hstr_ = Myfirst[v9].m_appId.hstr_;
    Myfirst[v10].m_appId.hstr_ = 0LL;
    Mylast->m_appDisplayName.hstr_ = Myfirst[v9].m_appDisplayName.hstr_;
    Myfirst[v10].m_appDisplayName.hstr_ = 0LL;
    Mylast->m_sender.hstr_ = Myfirst[v9].m_sender.hstr_;
    Myfirst[v10].m_sender.hstr_ = 0LL;
    Mylast->m_message.hstr_ = Myfirst[v9].m_message.hstr_;
    Myfirst[v10].m_message.hstr_ = 0LL;
    m_origin = Myfirst[v9].m_origin;
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<StoredMessage>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    Mylast->m_appId.hstr_ = _Val->m_appId.hstr_;
    _Val->m_appId.hstr_ = 0LL;
    Mylast->m_appDisplayName.hstr_ = _Val->m_appDisplayName.hstr_;
    _Val->m_appDisplayName.hstr_ = 0LL;
    Mylast->m_sender.hstr_ = _Val->m_sender.hstr_;
    _Val->m_sender.hstr_ = 0LL;
    Mylast->m_message.hstr_ = _Val->m_message.hstr_;
    _Val->m_message.hstr_ = 0LL;
    m_origin = _Val->m_origin;
  }
  Mylast->m_origin = m_origin;
  ++this->_Mylast;
}
