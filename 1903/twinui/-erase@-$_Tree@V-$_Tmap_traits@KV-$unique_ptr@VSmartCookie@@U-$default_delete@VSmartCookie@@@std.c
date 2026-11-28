/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18002DFB0
 * Callers:
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18002DD5C (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18002E024 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmar_ea_18002E024.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > >,0> > *this,
        unsigned int *_Keyval)
{
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Myhead; // r10
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v4; // r9
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Parent; // rax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v6; // r8
  __int64 v7; // rbx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v8; // rax
  unsigned int v10; // r11d
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rcx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > > result; // [rsp+30h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  v4 = this->_Myhead;
  Parent = this->_Myhead->_Parent;
  v6 = Parent;
  if ( !Parent->_Isnil )
  {
    v10 = *_Keyval;
    do
    {
      if ( v6->_Myval.first >= v10 )
      {
        if ( v4->_Isnil && v10 < v6->_Myval.first )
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
  v7 = 0LL;
  v8 = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Myhead;
  while ( v8 != (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v4 )
  {
    ++v7;
    if ( !v8->_Isnil )
    {
      Right = v8->_Right;
      if ( Right->_Isnil )
      {
        for ( i = v8->_Parent; !i->_Isnil && v8 == i->_Right; i = i->_Parent )
          v8 = i;
        v8 = i;
      }
      else
      {
        v8 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
    this,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >)Myhead,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > >)v4);
  return v7;
}
