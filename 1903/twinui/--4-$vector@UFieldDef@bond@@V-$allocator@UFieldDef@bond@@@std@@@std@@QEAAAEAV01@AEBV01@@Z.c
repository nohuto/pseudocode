/*
 * XREFs of ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180446544
 * Callers:
 *     ?erase@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UStructDef@bond@@@std@@@std@@@2@0@Z @ 0x180446A94 (-erase@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAA-AV-$_Vector_iter.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180446014 (--$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iter.c)
 *     ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804460C8 (--$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V-$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDe.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 *     ?_Buy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z @ 0x1804468CC (-_Buy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAA_N_K@Z.c)
 *     ?clear@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ @ 0x180446948 (-clear@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAXXZ.c)
 */

std::vector<bond::FieldDef> *__fastcall std::vector<bond::FieldDef>::operator=(
        std::vector<bond::FieldDef> *this,
        const std::vector<bond::FieldDef> *_Right)
{
  bond::FieldDef *Mylast; // r9
  unsigned __int64 v6; // r10
  bond::FieldDef *v7; // r13
  bond::FieldDef *Myfirst; // rsi
  unsigned __int64 v9; // r11
  bond::FieldDef *v10; // rax
  bond::FieldDef *v11; // r12
  bond::TypeDef **p_m_value; // rbx
  bond::TypeDef *v13; // rsi
  bond::TypeDef *v14; // rsi
  bond::FieldDef *v15; // rax
  bond::TypeDef **v16; // rbx
  std::_Wrap_alloc<std::allocator<bond::FieldDef> > *v17; // r9
  bond::TypeDef **v18; // rbx
  bond::TypeDef *v19; // r12
  bond::TypeDef *v20; // r12
  std::_Wrap_alloc<std::allocator<bond::FieldDef> > *v21; // r9
  std::_Nonscalar_ptr_iterator_tag v22; // [rsp+20h] [rbp-38h]

  if ( this != _Right )
  {
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<bond::FieldDef>::clear(this);
      return this;
    }
    v6 = Mylast - _Right->_Myfirst;
    v7 = this->_Mylast;
    Myfirst = this->_Myfirst;
    v9 = v7 - this->_Myfirst;
    if ( v6 <= v9 )
    {
      v10 = std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(
              (bond::TypeDef **)_Right->_Myfirst,
              (bond::TypeDef **)Mylast,
              this->_Myfirst,
              (std::_Nonscalar_ptr_iterator_tag)Mylast);
      v11 = this->_Mylast;
      if ( v10 != v11 )
      {
        p_m_value = &v10->type.element.m_value;
        do
        {
          v13 = p_m_value[2];
          if ( v13 )
          {
            bond::TypeDef::~TypeDef(p_m_value[2]);
            operator delete(v13);
            p_m_value[2] = 0LL;
          }
          v14 = *p_m_value;
          if ( *p_m_value )
          {
            bond::TypeDef::~TypeDef(*p_m_value);
            operator delete(v14);
            *p_m_value = 0LL;
          }
          bond::Metadata::~Metadata((bond::Metadata *)(p_m_value - 26));
          p_m_value += 30;
        }
        while ( p_m_value - 26 != (bond::TypeDef **)v11 );
      }
      v15 = &this->_Myfirst[_Right->_Mylast - _Right->_Myfirst];
      goto LABEL_16;
    }
    if ( v6 <= this->_Myend - Myfirst )
    {
      v16 = (bond::TypeDef **)&_Right->_Myfirst[v9];
      std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(
        (bond::TypeDef **)_Right->_Myfirst,
        v16,
        this->_Myfirst,
        (std::_Nonscalar_ptr_iterator_tag)Mylast);
      v15 = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
              (bond::FieldDef *)v16,
              _Right->_Mylast,
              this->_Mylast,
              v17,
              v22);
LABEL_16:
      this->_Mylast = v15;
      return this;
    }
    if ( Myfirst )
    {
      if ( Myfirst != v7 )
      {
        v18 = &Myfirst->type.element.m_value;
        do
        {
          v19 = v18[2];
          if ( v19 )
          {
            bond::TypeDef::~TypeDef(v18[2]);
            operator delete(v19);
            v18[2] = 0LL;
          }
          v20 = *v18;
          if ( *v18 )
          {
            bond::TypeDef::~TypeDef(*v18);
            operator delete(v20);
            *v18 = 0LL;
          }
          bond::Metadata::~Metadata(&Myfirst->metadata);
          ++Myfirst;
          v18 += 30;
        }
        while ( Myfirst != v7 );
        Myfirst = this->_Myfirst;
      }
      operator delete(Myfirst);
    }
    if ( std::vector<bond::FieldDef>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
                          _Right->_Myfirst,
                          _Right->_Mylast,
                          this->_Myfirst,
                          v21,
                          v22);
      }
      catch ( ... )
      {
        std::vector<bond::FieldDef>::_Tidy(this);
        throw;
      }
    }
  }
  return this;
}
