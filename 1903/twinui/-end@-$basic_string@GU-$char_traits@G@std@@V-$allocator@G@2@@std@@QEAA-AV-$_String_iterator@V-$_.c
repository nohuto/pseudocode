/*
 * XREFs of ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x18014F304
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802954C8 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     <none>
 */

std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short> > > *__fastcall std::wstring::end(
        std::wstring *this,
        std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short> > > *result)
{
  std::wstring *Ptr; // r8
  std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short> > > *v3; // rax

  if ( this->_Myres < 8 )
    Ptr = this;
  else
    Ptr = (std::wstring *)this->_Bx._Ptr;
  v3 = result;
  result->_Ptr = &Ptr->_Bx._Buf[this->_Mysize];
  return v3;
}
