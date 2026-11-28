/*
 * XREFs of ?_Reallocate@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x180258074
 * Callers:
 *     ?_Reserve@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@IEAAX_K@Z @ 0x18025848C (-_Reserve@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@U1@@std@@YAPEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024B3F8 (--$_Uninit_move@PEAU_PROCESSOR_POWER_INFORMATION@@PEAU1@V-$allocator@U_PROCESSOR_POWER_INFORMATI.c)
 */

void __fastcall std::vector<_PROCESSOR_POWER_INFORMATION>::_Reallocate(
        std::vector<_PROCESSOR_POWER_INFORMATION> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<_PROCESSOR_POWER_INFORMATION> > *a4)
{
  _PROCESSOR_POWER_INFORMATION *v6; // rbx
  signed __int64 v7; // r14
  _PROCESSOR_POWER_INFORMATION *v8; // [rsp+58h] [rbp+10h]

  v6 = 0LL;
  v8 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0xAAAAAAAAAAAAAAALL
      || (v6 = (_PROCESSOR_POWER_INFORMATION *)operator new(24 * _Count), (v8 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<_PROCESSOR_POWER_INFORMATION *,_PROCESSOR_POWER_INFORMATION *,std::allocator<_PROCESSOR_POWER_INFORMATION>,_PROCESSOR_POWER_INFORMATION>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v7 = this->_Mylast - this->_Myfirst;
  if ( this->_Myfirst )
    operator delete(this->_Myfirst);
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v7];
  this->_Myfirst = v6;
}
