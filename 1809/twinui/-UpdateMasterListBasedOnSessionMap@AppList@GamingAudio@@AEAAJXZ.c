/*
 * XREFs of ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ @ 0x180242E5C
 * Callers:
 *     _lambda_d3fa10ba57aed076903ca65e459d4024_::operator() @ 0x180240E74 (_lambda_d3fa10ba57aed076903ca65e459d4024_--operator().c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180117DE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$vector@V-$unique_any_t@V-$unique_storage.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18023E248 (-clear@-$_Tree@V-$_Tmap_traits@KV-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ @ 0x18024106C (-ClearInvalidSessions@AppList@GamingAudio@@AEAA_NXZ.c)
 *     ?MatchingSessionExistsInMasterList@AppList@GamingAudio@@AEAA_NPEAVSessionInfoItem@2@@Z @ 0x180242780 (-MatchingSessionExistsInMasterList@AppList@GamingAudio@@AEAA_NPEAVSessionInfoItem@2@@Z.c)
 *     ?push_back@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802434E8 (-push_back@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAVSessionInfoItem@Gam.c)
 */

__int64 __fastcall GamingAudio::AppList::UpdateMasterListBasedOnSessionMap(GamingAudio::AppList *this)
{
  _QWORD *v2; // r13
  _QWORD *v3; // rbx
  char v4; // r14
  __int64 *v5; // rdi
  __int64 *v6; // r12
  __int64 v7; // rdx
  const char *v8; // r9
  HSTRING **v9; // rdi
  const char *v10; // r9
  __int64 v11; // rcx
  _QWORD *i; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (_QWORD *)*((_QWORD *)this + 9);
  v3 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = 0;
    v5 = (__int64 *)v3[5];
    v6 = (__int64 *)v3[6];
    while ( v5 != v6 )
    {
      v7 = *v5;
      if ( *v5 )
      {
        if ( *(_DWORD *)(v7 + 84) == 1 )
        {
          v4 = 1;
          if ( !GamingAudio::AppList::MatchingSessionExistsInMasterList(this, (HSTRING *)v7) )
          {
            try
            {
              std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::push_back(
                (char *)this + 160,
                v5);
            }
            catch ( ... )
            {
              return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                     retaddr,
                                     (void *)0x313,
                                     (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                                     v8);
            }
          }
        }
      }
      ++v5;
    }
    if ( !v4 )
    {
      v9 = (HSTRING **)v3[5];
      if ( *v9 )
      {
        if ( !GamingAudio::AppList::MatchingSessionExistsInMasterList(this, *v9) )
        {
          try
          {
            std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>::push_back(
              (char *)this + 160,
              v9);
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x324,
                                   (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                                   v10);
          }
        }
      }
    }
    if ( !*((_BYTE *)v3 + 25) )
    {
      v11 = v3[2];
      if ( *(_BYTE *)(v11 + 25) )
      {
        for ( i = (_QWORD *)v3[1]; !*((_BYTE *)i + 25) && v3 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v3 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>>::_Min((_QWORD *)v11);
      }
      v3 = i;
    }
  }
  GamingAudio::AppList::ClearInvalidSessions(this);
  std::_Tree<std::_Tmap_traits<unsigned long,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>,0>>::clear((_QWORD *)this + 9);
  return 0LL;
}
