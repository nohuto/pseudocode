/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1803DEF20
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1803DEE58 (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800EF478 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1802A2080 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x18049E1A4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > > *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > > _Where)
{
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> **p_Right; // rcx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Ptr; // rdi
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Right; // rbx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *i; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v9; // r10
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Parent; // r9
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v11; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *Left; // rcx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v13; // rax
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v14; // rcx
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v15; // rax
  char Color; // cl
  std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *v17; // rbp
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v18; // r14
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v19; // rdx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v20; // rcx
  unsigned __int64 Mysize; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> > > > > *v22; // rax

  if ( _Where._Ptr->_Isnil )
    std::_Xout_of_range("invalid map/set<T> iterator");
  p_Right = &_Where._Ptr->_Right;
  Ptr = _Where._Ptr;
  Right = _Where._Ptr->_Right;
  if ( Right->_Isnil )
  {
    for ( Right = _Where._Ptr->_Parent; !Right->_Isnil && _Where._Ptr == Right->_Right; Right = Right->_Parent )
      _Where._Ptr = Right;
  }
  else
  {
    for ( i = Right->_Left; !i->_Isnil; i = i->_Left )
      Right = i;
  }
  if ( Ptr->_Left->_Isnil )
  {
    v9 = *p_Right;
LABEL_17:
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr->_Parent;
    if ( !v9->_Isnil )
      v9->_Parent = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent;
    if ( this->_Myhead->_Parent == Ptr )
    {
      this->_Myhead->_Parent = v9;
    }
    else if ( (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent->_Left == Ptr )
    {
      Parent->_Left = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v9;
    }
    else
    {
      Parent->_Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v9;
    }
    if ( this->_Myhead->_Left == Ptr )
    {
      if ( v9->_Isnil )
      {
        v11 = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent;
      }
      else
      {
        Left = v9->_Left;
        v11 = v9;
        while ( !Left->_Isnil )
        {
          v11 = Left;
          Left = Left->_Left;
        }
      }
      this->_Myhead->_Left = v11;
    }
    if ( this->_Myhead->_Right == Ptr )
    {
      if ( v9->_Isnil )
      {
        v13 = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent;
      }
      else
      {
        v14 = v9->_Right;
        v13 = v9;
        while ( !v14->_Isnil )
        {
          v13 = v14;
          v14 = v14->_Right;
        }
      }
      this->_Myhead->_Right = v13;
    }
    goto LABEL_49;
  }
  if ( (*p_Right)->_Isnil )
  {
    v9 = Ptr->_Left;
    goto LABEL_17;
  }
  v9 = Right->_Right;
  if ( Right == Ptr )
    goto LABEL_17;
  Ptr->_Left->_Parent = Right;
  Right->_Left = Ptr->_Left;
  if ( Right == *p_Right )
  {
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Right;
  }
  else
  {
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Right->_Parent;
    if ( !v9->_Isnil )
      v9->_Parent = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent;
    Parent->_Left = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)v9;
    Right->_Right = *p_Right;
    (*p_Right)->_Parent = Right;
  }
  if ( this->_Myhead->_Parent == Ptr )
  {
    this->_Myhead->_Parent = Right;
  }
  else
  {
    v15 = Ptr->_Parent;
    if ( v15->_Left == Ptr )
      v15->_Left = Right;
    else
      v15->_Right = Right;
  }
  Right->_Parent = Ptr->_Parent;
  Color = Right->_Color;
  Right->_Color = Ptr->_Color;
  Ptr->_Color = Color;
LABEL_49:
  if ( Ptr->_Color == 1 )
  {
    if ( v9 != this->_Myhead->_Parent )
    {
      do
      {
        v17 = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent;
        v18 = Parent;
        if ( v9->_Color != 1 )
          break;
        v19 = Parent->_Left;
        if ( v9 == (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)Parent->_Left )
        {
          v19 = Parent->_Right;
          if ( !v19->_Color )
          {
            v19->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            v19 = Parent->_Right;
          }
          if ( v19->_Isnil )
            goto LABEL_67;
          if ( v19->_Left->_Color != 1 || v19->_Right->_Color != 1 )
          {
            if ( v19->_Right->_Color == 1 )
            {
              v19->_Left->_Color = 1;
              v19->_Color = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
                v19);
              v19 = Parent->_Right;
            }
            v19->_Color = Parent->_Color;
            Parent->_Color = 1;
            v19->_Right->_Color = 1;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            break;
          }
        }
        else
        {
          if ( !v19->_Color )
          {
            v19->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            v19 = Parent->_Left;
          }
          if ( v19->_Isnil )
            goto LABEL_67;
          v20 = v19->_Right;
          if ( v20->_Color != 1 || v19->_Left->_Color != 1 )
          {
            if ( v19->_Left->_Color == 1 )
            {
              v20->_Color = 1;
              v19->_Color = 0;
              std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
                (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
                v19);
              v19 = Parent->_Left;
            }
            v19->_Color = Parent->_Color;
            Parent->_Color = 1;
            v19->_Left->_Color = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            break;
          }
        }
        v19->_Color = 0;
LABEL_67:
        v9 = (std::_Tree_node<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IApplicationFrame> >,void *> *)v18;
        Parent = Parent->_Parent;
      }
      while ( v17 != this->_Myhead->_Parent );
    }
    v9->_Color = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&Ptr->_Myval.second);
  operator delete(Ptr);
  Mysize = this->_Mysize;
  if ( Mysize )
    this->_Mysize = Mysize - 1;
  v22 = result;
  result->_Ptr = Right;
  return v22;
}
