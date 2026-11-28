/*
 * XREFs of ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x18025A150
 * Callers:
 *     ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z @ 0x18024EDD8 (-GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAXPEAU_PROCESSOR_POWER_INFORMATION@@_KAEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B190 (--$_Uninit_def_fill_n@PEAU_PROCESSOR_POWER_INFORMATION@@_KV-$allocator@U_PROCESSOR_POWER_INFORMA.c)
 *     ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18025848C (-_Reserve@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 */

void __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::resize(
        std::vector<_PROCESSOR_POWER_INFORMATION> *this,
        unsigned __int64 _Newsize)
{
  _PROCESSOR_POWER_INFORMATION *Mylast; // r9
  _PROCESSOR_POWER_INFORMATION *Myfirst; // r10
  signed __int64 v6; // r8
  _PROCESSOR_POWER_INFORMATION *v7; // rcx
  _PROCESSOR_POWER_INFORMATION *v8; // r9
  std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *v9; // r8

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v6 = (char *)Mylast - (char *)this->_Myfirst;
  if ( _Newsize >= v6 / 24 )
  {
    if ( _Newsize <= v6 / 24 )
      return;
    std::vector<_PROCESSOR_POWER_INFORMATION>::_Reserve(this, _Newsize - v6 / 24);
    try
    {
      v9 = (std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *)(this->_Mylast - this->_Myfirst);
      std::_Uninit_def_fill_n<_PROCESSOR_POWER_INFORMATION *,unsigned __int64,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
        this->_Mylast,
        _Newsize - (_QWORD)v9,
        v9,
        v8);
      v7 = &this->_Mylast[_Newsize - (this->_Mylast - this->_Myfirst)];
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
      throw;
    }
LABEL_6:
    this->_Mylast = v7;
    return;
  }
  v7 = &Myfirst[_Newsize];
  if ( v7 != Myfirst )
  {
    if ( v7 == Mylast )
      return;
    goto LABEL_6;
  }
  this->_Mylast = Myfirst;
}
