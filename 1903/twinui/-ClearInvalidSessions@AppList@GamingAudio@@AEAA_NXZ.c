/*
 * XREFs of ?ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ @ 0x18025B67C
 * Callers:
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ @ 0x18025D44C (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@@Z @ 0x18025D920 (-erase@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVSessionInfoItem@GamingA.c)
 */

bool __fastcall GamingAudio::AppList::ClearInvalidSessions(GamingAudio::AppList *this)
{
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > >> *p_m_sessionsMasterList; // rdi
  char v2; // dl
  signed __int64 v3; // rax
  __int64 v4; // rbx
  GamingAudio::SessionInfoItem *m_ptr; // rax
  bool v6; // zf
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > > > > result; // [rsp+30h] [rbp+8h] BYREF

  p_m_sessionsMasterList = &this->m_sessionsMasterList;
  v2 = 0;
  v3 = this->m_sessionsMasterList._Mylast - this->m_sessionsMasterList._Myfirst;
  if ( (_DWORD)v3 )
  {
    v4 = (unsigned int)(v3 - 1);
    if ( (_DWORD)v3 != 1 )
    {
      do
      {
        if ( p_m_sessionsMasterList->_Mylast - p_m_sessionsMasterList->_Myfirst <= (unsigned __int64)(unsigned int)v4 )
          std::_Xout_of_range("invalid vector<T> subscript");
        m_ptr = p_m_sessionsMasterList->_Myfirst[v4].m_ptr;
        if ( m_ptr && (m_ptr->State == AudioSessionStateExpired || !m_ptr->ValidToDisplay) )
        {
          m_ptr->ValidToDisplay = 0;
          std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::erase(
            p_m_sessionsMasterList,
            &result,
            (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > > > >)&p_m_sessionsMasterList->_Myfirst[v4]);
          v2 = 1;
        }
        v6 = (_DWORD)v4 == 1;
        v4 = (unsigned int)(v4 - 1);
      }
      while ( !v6 );
    }
    LOBYTE(v3) = v2;
  }
  return v3;
}
