/*
 * XREFs of ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x18019696C
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18003DA00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003E060 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18003E274 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800EF478 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

std::string *__fastcall std::string::erase(std::string *this, unsigned __int64 _Off, unsigned __int64 _Count)
{
  unsigned __int64 Mysize; // rdi
  bool v5; // cf
  std::string *v6; // rax
  std::string *Ptr; // rax
  unsigned __int64 v8; // rdi
  std::string *v9; // rax

  Mysize = this->_Mysize;
  if ( Mysize < _Off )
    std::_Xout_of_range("invalid string position");
  if ( Mysize - _Off > _Count )
  {
    if ( _Count )
    {
      if ( this->_Myres < 0x10 )
        Ptr = this;
      else
        Ptr = (std::string *)this->_Bx._Ptr;
      v8 = Mysize - _Count;
      if ( v8 != _Off )
        memmove(&Ptr->_Bx._Buf[_Off], &Ptr->_Bx._Buf[_Off + _Count], v8 - _Off);
      v5 = this->_Myres < 0x10;
      this->_Mysize = v8;
      if ( v5 )
        v9 = this;
      else
        v9 = (std::string *)this->_Bx._Ptr;
      v9->_Bx._Buf[v8] = 0;
    }
  }
  else
  {
    v5 = this->_Myres < 0x10;
    this->_Mysize = _Off;
    if ( v5 )
      v6 = this;
    else
      v6 = (std::string *)this->_Bx._Ptr;
    v6->_Bx._Buf[_Off] = 0;
  }
  return this;
}
