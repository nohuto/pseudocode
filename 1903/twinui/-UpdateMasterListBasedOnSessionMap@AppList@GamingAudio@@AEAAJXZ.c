/*
 * XREFs of ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ @ 0x18025D44C
 * Callers:
 *     _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x18025B48C (_lambda_d3fa10ba57aed076903ca65e459d4024_--operator().c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180258BEC (-clear@-$_Tree@V-$_Tmap_traits@KV-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ @ 0x18025B67C (-ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ.c)
 *     ?MatchingSessionExistsInMasterList@AppList@GamingAudio@@AEAA_NPEAVSessionInfoItem@2@@Z @ 0x18025CD7C (-MatchingSessionExistsInMasterList@AppList@GamingAudio@@AEAA_NPEAVSessionInfoItem@2@@Z.c)
 *     ?push_back@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18025DAD8 (-push_back@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVSessionInfoItem@Gam.c)
 */

__int64 __fastcall GamingAudio::AppList::UpdateMasterListBasedOnSessionMap(GamingAudio::AppList *this)
{
  std::_Tree_node<std::pair<unsigned long const ,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > >> >,void *> *Myhead; // r13
  void *Left; // rbx
  char v4; // r14
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *v5; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *v6; // r12
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > v7; // rdx
  const char *v8; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *v9; // rdi
  const char *v10; // r9
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v11; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  Myhead = this->m_tempSessionMap._Myhead;
  Left = Myhead->_Left;
  while ( Left != Myhead )
  {
    v4 = 0;
    v5 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *)*((_QWORD *)Left + 5);
    v6 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *)*((_QWORD *)Left + 6);
    while ( v5 != v6 )
    {
      v7.m_ptr = v5->m_ptr;
      if ( v5->m_ptr )
      {
        if ( v7.m_ptr->State == AudioSessionStateActive )
        {
          v4 = 1;
          if ( !GamingAudio::AppList::MatchingSessionExistsInMasterList(this, v7.m_ptr) )
          {
            try
            {
              std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::push_back(
                &this->m_sessionsMasterList,
                v5);
            }
            catch ( ... )
            {
              return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                     retaddr,
                                     0x313u,
                                     "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                                     v8);
            }
          }
        }
      }
      ++v5;
    }
    if ( !v4 )
    {
      v9 = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *)*((_QWORD *)Left + 5);
      if ( v9->m_ptr )
      {
        if ( !GamingAudio::AppList::MatchingSessionExistsInMasterList(this, v9->m_ptr) )
        {
          try
          {
            std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::push_back(
              &this->m_sessionsMasterList,
              v9);
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   0x324u,
                                   "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                                   v10);
          }
        }
      }
    }
    if ( !*((_BYTE *)Left + 25) )
    {
      v11 = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)*((_QWORD *)Left + 2);
      if ( v11->_Isnil )
      {
        for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)*((_QWORD *)Left + 1);
              !i->_Isnil && Left == i->_Right;
              i = i->_Parent )
        {
          Left = i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(v11);
      }
      Left = i;
    }
  }
  GamingAudio::AppList::ClearInvalidSessions(this);
  std::_Tree<std::_Tmap_traits<unsigned long,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>,0>>::clear(&this->m_tempSessionMap);
  return 0LL;
}
