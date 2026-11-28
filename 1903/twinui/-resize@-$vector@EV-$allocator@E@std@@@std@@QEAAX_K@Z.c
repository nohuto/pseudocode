/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180286E30
 * Callers:
 *     ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1802809A0 (-AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomA.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x180285FB0 (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     ?erase@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@0@Z @ 0x180286D0C (-erase@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 */

void __fastcall std::vector<unsigned char>::resize(std::vector<unsigned char> *this, unsigned __int64 _Newsize)
{
  unsigned __int8 *Myfirst; // rdx
  unsigned __int64 v5; // rax
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > > v6; // [rsp+40h] [rbp+8h] BYREF

  v6._Ptr = (unsigned __int8 *)this;
  Myfirst = this->_Myfirst;
  v5 = this->_Mylast - this->_Myfirst;
  if ( _Newsize >= v5 )
  {
    if ( _Newsize > v5 )
    {
      std::vector<unsigned char>::_Reserve(this, (unsigned __int8 *)(_Newsize + Myfirst - this->_Mylast));
      memset_0(this->_Mylast, 0, _Newsize + this->_Myfirst - this->_Mylast);
      this->_Mylast = &this->_Myfirst[_Newsize];
    }
  }
  else
  {
    std::vector<unsigned char>::erase(
      this,
      &v6,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > >)&Myfirst[_Newsize],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char> > >)this->_Mylast);
  }
}
