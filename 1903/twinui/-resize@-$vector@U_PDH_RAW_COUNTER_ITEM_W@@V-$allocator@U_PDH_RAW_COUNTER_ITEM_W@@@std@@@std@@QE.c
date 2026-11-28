/*
 * XREFs of ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAAX_K@Z @ 0x18025A04C
 * Callers:
 *     ?GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z @ 0x180251144 (-GetRawData@GamingOverlayExperienceManager@@AEAAJQEAXQEAKPEAV-$vector@U_PDH_RAW_COUNTER_ITEM_W@@.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@U1@@std@@YAXPEAU_PDH_RAW_COUNTER_ITEM_W@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B110 (--$_Uninit_def_fill_n@PEAU_PDH_RAW_COUNTER_ITEM_W@@_KV-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std.c)
 *     ?_Reserve@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@IEAAX_K@Z @ 0x1802583C8 (-_Reserve@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@.c)
 *     ?erase@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@2@0@Z @ 0x180259A84 (-erase@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QEA.c)
 */

void __fastcall std::vector<_PDH_RAW_COUNTER_ITEM_W>::resize(
        std::vector<_PDH_RAW_COUNTER_ITEM_W> *this,
        unsigned __int64 _Newsize)
{
  unsigned __int64 v4; // r8
  _PDH_RAW_COUNTER_ITEM_W *v5; // r9
  std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *v6; // r8
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > > v7; // [rsp+50h] [rbp+8h] BYREF

  v7._Ptr = (_PDH_RAW_COUNTER_ITEM_W *)this;
  v4 = this->_Mylast - this->_Myfirst;
  if ( _Newsize >= v4 )
  {
    if ( _Newsize > v4 )
    {
      std::vector<_PDH_RAW_COUNTER_ITEM_W>::_Reserve(this, _Newsize - v4);
      try
      {
        v6 = (std::_Wrap_alloc<std::allocator<_PDH_RAW_COUNTER_ITEM_W> > *)(this->_Mylast - this->_Myfirst);
        std::_Uninit_def_fill_n<_PDH_RAW_COUNTER_ITEM_W *,unsigned __int64,std::allocator<_PDH_RAW_COUNTER_ITEM_W>,_PDH_RAW_COUNTER_ITEM_W>(
          this->_Mylast,
          _Newsize - (_QWORD)v6,
          v6,
          v5);
        this->_Mylast += _Newsize - (this->_Mylast - this->_Myfirst);
      }
      catch ( ... )
      {
        std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)v7._Ptr);
        throw;
      }
    }
  }
  else
  {
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::erase(
      this,
      &v7,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > >)&this->_Myfirst[_Newsize],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<_PDH_RAW_COUNTER_ITEM_W> > >)this->_Mylast);
  }
}
