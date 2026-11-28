/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18013A194
 * Callers:
 *     ?ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UEAAJPEAUHWND__@@KPEAPEAUIHostedApplication@@@Z @ 0x180137B80 (-ReconnectBridgeToHostedApplication@HostedApplicationExperienceManager@@UEAAJPEAUHWND__@@KPEAPEA.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800AB3CC (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > >,0> > *this,
        unsigned int *_Keyval)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *Myhead; // r10
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *v4; // r9
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *v6; // r8
  unsigned int v7; // r11d
  __int64 v8; // rbx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v9; // rax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > result; // [rsp+30h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  v4 = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  v6 = Parent;
  if ( !Parent->_Isnil )
  {
    v7 = *_Keyval;
    do
    {
      if ( v6->_Myval.first >= v7 )
      {
        if ( v4->_Isnil && v7 < v6->_Myval.first )
          v4 = v6;
        Myhead = v6;
        v6 = v6->_Left;
      }
      else
      {
        v6 = v6->_Right;
      }
    }
    while ( !v6->_Isnil );
  }
  if ( !v4->_Isnil )
    Parent = v4->_Left;
  while ( !Parent->_Isnil )
  {
    if ( *_Keyval >= Parent->_Myval.first )
    {
      Parent = Parent->_Right;
    }
    else
    {
      v4 = Parent;
      Parent = Parent->_Left;
    }
  }
  v8 = 0LL;
  v9 = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Myhead;
  while ( v9 != (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v4 )
  {
    ++v8;
    if ( !v9->_Isnil )
    {
      Right = v9->_Right;
      if ( Right->_Isnil )
      {
        for ( i = v9->_Parent; !i->_Isnil && v9 == i->_Right; i = i->_Parent )
          v9 = i;
        v9 = i;
      }
      else
      {
        v9 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
    this,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > >)Myhead,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > >)v4);
  return v8;
}
