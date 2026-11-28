/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18003E170
 * Callers:
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180087A60 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18008802C (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBD0AEBV-$map@V-$basic_string@DU-$char_traits@D@.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180088140 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18015F7B4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18003DFA0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18003E060 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800EF454 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 */

std::string *__fastcall std::string::assign(std::string *this, char *_Ptr, size_t _Count)
{
  std::string *v5; // rbx
  char *v6; // rax
  std::string *v7; // rcx
  bool v8; // cf
  std::string *v9; // rax
  std::string *v11; // rax
  std::string *Ptr; // rax

  v5 = this;
  if ( !_Ptr )
    goto LABEL_5;
  v6 = this->_Myres >= 0x10 ? this->_Bx._Ptr : (char *)this;
  if ( _Ptr < v6 )
    goto LABEL_5;
  if ( this->_Myres >= 0x10 )
    this = (std::string *)this->_Bx._Ptr;
  if ( (char *)this + v5->_Mysize <= _Ptr )
  {
LABEL_5:
    if ( _Count == -1LL )
      std::_Xlength_error("string too long");
    if ( v5->_Myres >= _Count )
    {
      if ( _Count )
        goto LABEL_9;
      v5->_Mysize = 0LL;
      if ( v5->_Myres < 0x10 )
        Ptr = v5;
      else
        Ptr = (std::string *)v5->_Bx._Ptr;
      Ptr->_Bx._Buf[0] = 0;
    }
    else
    {
      std::string::_Copy(v5, _Count, v5->_Mysize);
    }
    if ( !_Count )
      return v5;
LABEL_9:
    if ( v5->_Myres < 0x10 )
      v7 = v5;
    else
      v7 = (std::string *)v5->_Bx._Ptr;
    if ( _Count )
      memcpy_0(v7, _Ptr, _Count);
    v8 = v5->_Myres < 0x10;
    v5->_Mysize = _Count;
    if ( v8 )
      v9 = v5;
    else
      v9 = (std::string *)v5->_Bx._Ptr;
    v9->_Bx._Buf[_Count] = 0;
    return v5;
  }
  if ( v5->_Myres < 0x10 )
    v11 = v5;
  else
    v11 = (std::string *)v5->_Bx._Ptr;
  return std::string::assign(v5, v5, _Ptr - (char *)v11, _Count);
}
