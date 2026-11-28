/*
 * XREFs of ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x18009CF88
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007151C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEBA_KAEBQEAUHWND__@@@Z @ 0x18009A700 (-_Hashval@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *this,
        HWND__ *const *_Keyval)
{
  unsigned __int64 v4; // rax
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // r10
  std::_List_node<HWND__ *,void *> *Myhead; // r9
  __int64 v7; // rdi
  __int64 v8; // rbp
  std::_List_node<HWND__ *,void *> *i; // r8
  std::_List_node<HWND__ *,void *> *v10; // r11
  std::_List_node<HWND__ *,void *> *Next; // rax
  std::_List_node<HWND__ *,void *> *v12; // rax
  __int64 v13; // rcx
  std::_List_node<HWND__ *,void *> *v15; // rcx

  v4 = std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Hashval(
         this,
         _Keyval);
  Myfirst = this->_Vec._Myfirst;
  Myhead = this->_List._Myhead;
  v7 = 2 * v4;
  v8 = 2 * v4;
  for ( i = Myfirst[2 * v4]._Ptr; ; i = i->_Next )
  {
    v10 = i;
    if ( Myfirst[v8]._Ptr == Myhead )
      Next = this->_List._Myhead;
    else
      Next = Myfirst[v8 + 1]._Ptr->_Next;
    if ( i == Next )
      goto LABEL_5;
    if ( i->_Myval == *_Keyval )
      break;
  }
  v12 = i;
  while ( 1 )
  {
    v15 = Myfirst[v8]._Ptr == Myhead ? this->_List._Myhead : Myfirst[v7 + 1]._Ptr->_Next;
    if ( i == v15 || *_Keyval != i->_Myval )
      break;
    i = i->_Next;
  }
  if ( v10 == i )
  {
LABEL_5:
    v12 = this->_List._Myhead;
    i = this->_List._Myhead;
  }
  v13 = 0LL;
  while ( v12 != i )
  {
    v12 = v12->_Next;
    ++v13;
  }
  return v13;
}
