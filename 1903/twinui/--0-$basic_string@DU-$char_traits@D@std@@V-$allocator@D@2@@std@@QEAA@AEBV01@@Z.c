/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18007B630
 * Callers:
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18007C8D0 (--$map_list_of@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@assign@boost@@.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18028DFF8 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 *     ??0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z @ 0x18028E33C (--0SerializableExceptionBase@bond@@QEAA@AEBU01@@Z.c)
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1804462E0 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18007C30C (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x180148F60 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180149008 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 */

void __fastcall std::string::string(std::string *this, const std::string *_Right)
{
  const std::string *Ptr; // rsi
  unsigned __int64 Mysize; // rdi
  unsigned __int64 Myres; // rax
  std::string *v6; // rcx
  std::string *v7; // rax

  this->_Mysize = 0LL;
  Ptr = _Right;
  this->_Myres = 15LL;
  this->_Bx._Buf[0] = 0;
  Mysize = _Right->_Mysize;
  if ( this == _Right )
  {
    std::string::erase(this, Mysize);
    std::string::erase(this, 0LL, 0LL);
  }
  else if ( std::string::_Grow(this, Mysize, 0) )
  {
    if ( Ptr->_Myres >= 0x10 )
      Ptr = (const std::string *)Ptr->_Bx._Ptr;
    Myres = this->_Myres;
    if ( Myres >= 0x10 )
      v6 = (std::string *)this->_Bx._Ptr;
    else
      v6 = this;
    if ( Mysize )
    {
      memcpy_0(v6, Ptr, Mysize);
      Myres = this->_Myres;
    }
    this->_Mysize = Mysize;
    if ( Myres >= 0x10 )
      v7 = (std::string *)this->_Bx._Ptr;
    else
      v7 = this;
    v7->_Bx._Buf[Mysize] = 0;
  }
}
