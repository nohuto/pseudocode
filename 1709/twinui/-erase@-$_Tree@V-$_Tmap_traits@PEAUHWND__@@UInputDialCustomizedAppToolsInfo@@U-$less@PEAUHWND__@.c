/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@@Z @ 0x1802A3068
 * Callers:
 *     ?_ProcessWindowDestroyed@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1802914A8 (-_ProcessWindowDestroyed@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800EF478 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18015F994 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18029A9BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInpu.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1802A2080 (-_Lrotate@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUH.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@@Z @ 0x18049E1A4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > _Where)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Ptr; // rbx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Right; // r10
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Parent; // r9
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v9; // rax
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *Left; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v11; // rax
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v12; // rcx
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v13; // rax
  char Color; // cl
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v15; // rbp
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v16; // r14
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v17; // rdx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *v18; // rcx
  unsigned __int64 Mysize; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *v20; // rax
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > >,std::_Iterator_base0> v21; // [rsp+60h] [rbp+18h] BYREF

  v21._Ptr = _Where._Ptr;
  if ( _Where._Ptr->_Isnil )
    std::_Xout_of_range("invalid map/set<T> iterator");
  std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>,std::_Iterator_base0>::operator++(&v21);
  Ptr = v21._Ptr;
  if ( _Where._Ptr->_Left->_Isnil )
  {
    Right = _Where._Ptr->_Right;
LABEL_8:
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)_Where._Ptr->_Parent;
    if ( !Right->_Isnil )
      Right->_Parent = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)Parent;
    if ( this->_Myhead->_Parent == _Where._Ptr )
    {
      this->_Myhead->_Parent = Right;
    }
    else if ( Parent->_Left == (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)_Where._Ptr )
    {
      Parent->_Left = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Right;
    }
    else
    {
      Parent->_Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Right;
    }
    if ( this->_Myhead->_Left == _Where._Ptr )
    {
      if ( Right->_Isnil )
      {
        v9 = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)Parent;
      }
      else
      {
        Left = Right->_Left;
        v9 = Right;
        while ( !Left->_Isnil )
        {
          v9 = Left;
          Left = Left->_Left;
        }
      }
      this->_Myhead->_Left = v9;
    }
    if ( this->_Myhead->_Right == _Where._Ptr )
    {
      if ( Right->_Isnil )
      {
        v11 = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)Parent;
      }
      else
      {
        v12 = Right->_Right;
        v11 = Right;
        while ( !v12->_Isnil )
        {
          v11 = v12;
          v12 = v12->_Right;
        }
      }
      this->_Myhead->_Right = v11;
    }
    goto LABEL_40;
  }
  if ( _Where._Ptr->_Right->_Isnil )
  {
    Right = _Where._Ptr->_Left;
    goto LABEL_8;
  }
  Right = v21._Ptr->_Right;
  if ( v21._Ptr == _Where._Ptr )
    goto LABEL_8;
  _Where._Ptr->_Left->_Parent = v21._Ptr;
  Ptr->_Left = _Where._Ptr->_Left;
  if ( Ptr == _Where._Ptr->_Right )
  {
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr;
  }
  else
  {
    Parent = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr->_Parent;
    if ( !Right->_Isnil )
      Right->_Parent = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)Parent;
    Parent->_Left = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Right;
    Ptr->_Right = _Where._Ptr->_Right;
    _Where._Ptr->_Right->_Parent = Ptr;
  }
  if ( this->_Myhead->_Parent == _Where._Ptr )
  {
    this->_Myhead->_Parent = Ptr;
  }
  else
  {
    v13 = _Where._Ptr->_Parent;
    if ( v13->_Left == _Where._Ptr )
      v13->_Left = Ptr;
    else
      v13->_Right = Ptr;
  }
  Ptr->_Parent = _Where._Ptr->_Parent;
  Color = Ptr->_Color;
  Ptr->_Color = _Where._Ptr->_Color;
  _Where._Ptr->_Color = Color;
LABEL_40:
  if ( _Where._Ptr->_Color == 1 )
  {
    if ( Right != this->_Myhead->_Parent )
    {
      do
      {
        v15 = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)Parent;
        v16 = Parent;
        if ( Right->_Color != 1 )
          break;
        v17 = Parent->_Left;
        if ( Right == (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)Parent->_Left )
        {
          v17 = Parent->_Right;
          if ( !v17->_Color )
          {
            v17->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            v17 = Parent->_Right;
          }
          if ( v17->_Isnil )
            goto LABEL_58;
          if ( v17->_Left->_Color != 1 || v17->_Right->_Color != 1 )
          {
            if ( v17->_Right->_Color == 1 )
            {
              v17->_Left->_Color = 1;
              v17->_Color = 0;
              std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
                (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
                v17);
              v17 = Parent->_Right;
            }
            v17->_Color = Parent->_Color;
            Parent->_Color = 1;
            v17->_Right->_Color = 1;
            std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            break;
          }
        }
        else
        {
          if ( !v17->_Color )
          {
            v17->_Color = 1;
            Parent->_Color = 0;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            v17 = Parent->_Left;
          }
          if ( v17->_Isnil )
            goto LABEL_58;
          v18 = v17->_Right;
          if ( v18->_Color != 1 || v17->_Left->_Color != 1 )
          {
            if ( v17->_Left->_Color == 1 )
            {
              v18->_Color = 1;
              v17->_Color = 0;
              std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Lrotate(
                (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
                v17);
              v17 = Parent->_Left;
            }
            v17->_Color = Parent->_Color;
            Parent->_Color = 1;
            v17->_Left->_Color = 1;
            std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Rrotate(
              (std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)this,
              Parent);
            break;
          }
        }
        v17->_Color = 0;
LABEL_58:
        Right = (std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *)v16;
        Parent = Parent->_Parent;
      }
      while ( v15 != this->_Myhead->_Parent );
    }
    Right->_Color = 1;
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((std::vector<std::shared_ptr<NotesManager::ViewInfo>> *)&_Where._Ptr->_Myval.second);
  operator delete(_Where._Ptr);
  Mysize = this->_Mysize;
  if ( Mysize )
    this->_Mysize = Mysize - 1;
  v20 = result;
  result->_Ptr = Ptr;
  return v20;
}
