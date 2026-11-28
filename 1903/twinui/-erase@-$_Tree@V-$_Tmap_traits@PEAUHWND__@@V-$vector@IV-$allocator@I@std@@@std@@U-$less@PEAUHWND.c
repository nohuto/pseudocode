/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180297E40
 * Callers:
 *     ??1?$map@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18028E890 (--1-$map@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWND__@@@3@V-$allocator@U-.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18028EC90 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@@Z @ 0x1802952B8 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PEAUHWN.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PEAUHWND__@@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180297F08 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$_ea_180297F08.c)
 */

std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > *__fastcall std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::erase(
        std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int> > >,0> > *this,
        std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > *result,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > _First,
        std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > _Last)
{
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *Myhead; // rdx
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *Ptr; // rbx
  std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *v9; // rax
  std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > v10; // r8
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int> > > > > resulta; // [rsp+30h] [rbp+8h] BYREF

  Myhead = this->_Myhead;
  Ptr = _First._Ptr;
  if ( _First._Ptr == this->_Myhead->_Left && _Last._Ptr == Myhead )
  {
    std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::_Erase(
      this,
      Myhead->_Parent);
    this->_Myhead->_Parent = this->_Myhead;
    this->_Myhead->_Left = this->_Myhead;
    this->_Myhead->_Right = this->_Myhead;
    v9 = this->_Myhead;
    this->_Mysize = 0LL;
    result->_Ptr = v9->_Left;
  }
  else
  {
    while ( Ptr != _Last._Ptr )
    {
      v10._Ptr = Ptr;
      if ( !Ptr->_Isnil )
      {
        Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr->_Right;
        if ( Right->_Isnil )
        {
          for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Ptr->_Parent;
                !i->_Isnil
             && Ptr == (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)i->_Right;
                i = i->_Parent )
          {
            Ptr = (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)i;
          }
        }
        else
        {
          i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
        }
        Ptr = (std::_Tree_node<std::pair<HWND__ * const,std::vector<unsigned int> >,void *> *)i;
      }
      std::_Tree<std::_Tmap_traits<HWND__ *,std::vector<unsigned int>,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,std::vector<unsigned int>>>,0>>::erase(
        this,
        &resulta,
        v10);
    }
    result->_Ptr = Ptr;
  }
  return result;
}
