/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1803627A0
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18002E024 (-erase@-$_Tree@V-$_Tmap_traits@KV-$unique_ptr@VSmartCookie@@U-$default_delete@VSmar_ea_18002E024.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803625FC (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800AF144 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x180139660 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x180139A60 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180199304 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > > *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> > > > > _Where)
{
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Ptr; // rdi
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v6; // rsi
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> **p_Right; // r11
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *i; // rbx
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Left; // r10
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Parent; // r9
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *Myhead; // r8
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v13; // rax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v14; // rax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v15; // rcx
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v16; // rdx
  char Color; // cl
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v18; // rax
  std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *v19; // r11
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v20; // rdx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v21; // rcx
  SmartCookie *Myptr; // rdi
  wistd::__function::__base<long __cdecl(unsigned long)> *f; // rcx
  unsigned __int64 Mysize; // rax

  Ptr = _Where._Ptr;
  if ( _Where._Ptr->_Isnil )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v6 = _Where._Ptr;
  p_Right = &_Where._Ptr->_Right;
  Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)_Where._Ptr->_Right;
  if ( Right->_Isnil )
  {
    for ( i = _Where._Ptr->_Parent; !i->_Isnil && _Where._Ptr == i->_Right; i = i->_Parent )
      _Where._Ptr = i;
  }
  else
  {
    i = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
  }
  if ( v6->_Left->_Isnil )
  {
    Left = *p_Right;
LABEL_14:
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v6->_Parent;
    if ( !Left->_Isnil )
      Left->_Parent = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)Parent;
    if ( this->_Myhead->_Parent == v6 )
    {
      this->_Myhead->_Parent = Left;
    }
    else if ( (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)Parent->_Left == v6 )
    {
      Parent->_Left = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left;
    }
    else
    {
      Parent->_Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left;
    }
    Myhead = this->_Myhead;
    v13 = this->_Myhead;
    if ( this->_Myhead->_Left == v6 )
    {
      if ( Left->_Isnil )
        v14 = Parent;
      else
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left);
      Myhead->_Left = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)v14;
      Myhead = this->_Myhead;
      v13 = this->_Myhead;
    }
    if ( v13->_Right == v6 )
    {
      if ( Left->_Isnil )
      {
        v15 = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)Parent;
      }
      else
      {
        v15 = Left;
        v16 = Left->_Right;
        if ( !v16->_Isnil )
        {
          do
          {
            v15 = v16;
            v16 = v16->_Right;
          }
          while ( !v16->_Isnil );
          v13 = Myhead;
        }
      }
      v13->_Right = v15;
    }
    Color = Ptr->_Color;
    goto LABEL_45;
  }
  if ( (*p_Right)->_Isnil )
  {
    Left = v6->_Left;
    goto LABEL_14;
  }
  Left = i->_Right;
  if ( i == v6 )
    goto LABEL_14;
  v6->_Left->_Parent = i;
  i->_Left = v6->_Left;
  if ( i == *p_Right )
  {
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)i;
  }
  else
  {
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)i->_Parent;
    if ( !Left->_Isnil )
      Left->_Parent = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)Parent;
    Parent->_Left = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left;
    i->_Right = *p_Right;
    (*p_Right)->_Parent = i;
  }
  if ( this->_Myhead->_Parent == v6 )
  {
    this->_Myhead->_Parent = i;
  }
  else
  {
    v18 = v6->_Parent;
    if ( v18->_Left == v6 )
      v18->_Left = i;
    else
      v18->_Right = i;
  }
  i->_Parent = v6->_Parent;
  Color = i->_Color;
  i->_Color = v6->_Color;
  v6->_Color = Color;
LABEL_45:
  if ( Color == 1 )
  {
    if ( Left != this->_Myhead->_Parent )
    {
      do
      {
        v19 = (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)Parent;
        if ( Left->_Color != 1 )
          break;
        v20 = Parent->_Left;
        if ( Left == (std::_Tree_node<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >,void *> *)Parent->_Left )
        {
          v20 = Parent->_Right;
          if ( !v20->_Color )
          {
            v20->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            v20 = Parent->_Right;
          }
          if ( v20->_Isnil )
            goto LABEL_63;
          if ( v20->_Left->_Color != 1 || v20->_Right->_Color != 1 )
          {
            if ( v20->_Right->_Color == 1 )
            {
              v20->_Left->_Color = 1;
              v20->_Color = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
                v20);
              v20 = Parent->_Right;
            }
            v20->_Color = Parent->_Color;
            Parent->_Color = 1;
            v20->_Right->_Color = 1;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            break;
          }
        }
        else
        {
          if ( !v20->_Color )
          {
            v20->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            v20 = Parent->_Left;
          }
          if ( v20->_Isnil )
            goto LABEL_63;
          v21 = v20->_Right;
          if ( v21->_Color != 1 || v20->_Left->_Color != 1 )
          {
            if ( v20->_Left->_Color == 1 )
            {
              v21->_Color = 1;
              v20->_Color = 0;
              std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
                (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
                v20);
              v20 = Parent->_Left;
            }
            v20->_Color = Parent->_Color;
            Parent->_Color = 1;
            v20->_Left->_Color = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            break;
          }
        }
        v20->_Color = 0;
LABEL_63:
        Parent = Parent->_Parent;
        Left = v19;
      }
      while ( v19 != this->_Myhead->_Parent );
    }
    Left->_Color = 1;
  }
  Myptr = v6->_Myval.second._Myptr;
  if ( Myptr )
  {
    SmartCookie::Unregister(v6->_Myval.second._Myptr);
    f = Myptr->m_unregisterFunction.__f_;
    if ( f )
      f->destroy(f);
    operator delete(Myptr);
  }
  operator delete(v6);
  Mysize = this->_Mysize;
  if ( Mysize )
    this->_Mysize = Mysize - 1;
  result->_Ptr = i;
  return result;
}
