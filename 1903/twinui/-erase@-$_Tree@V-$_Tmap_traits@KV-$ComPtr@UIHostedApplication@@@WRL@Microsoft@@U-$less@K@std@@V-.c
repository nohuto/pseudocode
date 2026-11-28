/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1800AB3CC
 * Callers:
 *     ?PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ @ 0x1800AB2E0 (-PurgeUnrecoveredViews@HostedApplicationExperienceManager@@UEAAJXZ.c)
 *     ??1?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x180132AE8 (--1-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 *     ??1HostedApplicationExperienceManager@@UEAA@XZ @ 0x180132CD0 (--1HostedApplicationExperienceManager@@UEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18013A194 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$l_ea_18013A194.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x1800AB430 (-clear@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180139EAC (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$l_ea_180139EAC.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > _First,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > _Last)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *Ptr; // rbx
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > v9; // r8
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> > > > > resulta; // [rsp+30h] [rbp+8h] BYREF

  Ptr = _First._Ptr;
  if ( _First._Ptr == this->_Myhead->_Left && _Last._Ptr == this->_Myhead )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::clear(this);
    result->_Ptr = this->_Myhead->_Left;
  }
  else
  {
    while ( Ptr != _Last._Ptr )
    {
      v9._Ptr = Ptr;
      if ( !Ptr->_Isnil )
      {
        Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr->_Right;
        if ( Right->_Isnil )
        {
          for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr->_Parent;
                !i->_Isnil
             && Ptr == (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)i->_Right;
                i = i->_Parent )
          {
            Ptr = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)i;
          }
        }
        else
        {
          i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
        }
        Ptr = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >,void *> *)i;
      }
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::erase(
        this,
        &resulta,
        v9);
    }
    result->_Ptr = Ptr;
  }
  return result;
}
