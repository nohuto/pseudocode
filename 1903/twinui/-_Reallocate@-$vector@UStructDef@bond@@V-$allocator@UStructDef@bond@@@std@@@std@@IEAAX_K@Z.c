/*
 * XREFs of ?_Reallocate@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x180060644
 * Callers:
 *     ?_Reserve@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z @ 0x18006077C (-_Reserve@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180006B20 (--1Metadata@bond@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ @ 0x18000DEF4 (-_Tidy@-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@IEAAXXZ.c)
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006072C (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180446480 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall std::vector<bond::StructDef>::_Reallocate(
        std::vector<bond::StructDef> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<bond::StructDef> > *a4)
{
  bond::StructDef *v6; // rdi
  bond::StructDef *Mylast; // r13
  bond::StructDef *Myfirst; // rbx
  signed __int64 v9; // r12
  bond::TypeDef *m_value; // r15
  bond::StructDef *v11; // [rsp+20h] [rbp-48h]
  std::_Nonscalar_ptr_iterator_tag v12; // [rsp+28h] [rbp-40h]
  bond::StructDef *v13; // [rsp+78h] [rbp+10h]

  v6 = 0LL;
  v13 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x124924924924924LL || (v6 = (bond::StructDef *)operator new(224 * _Count), (v13 = v6) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<bond::StructDef *,bond::StructDef *,std::allocator<bond::StructDef>,bond::StructDef>(
      this->_Myfirst,
      this->_Mylast,
      v6,
      a4,
      v11,
      v12);
  }
  catch ( ... )
  {
    operator delete(v13);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = Mylast - this->_Myfirst;
  if ( this->_Myfirst )
  {
    if ( Myfirst != Mylast )
    {
      do
      {
        std::vector<bond::FieldDef>::_Tidy(&Myfirst->fields);
        m_value = Myfirst->base_def.m_value;
        if ( m_value )
        {
          bond::TypeDef::~TypeDef(Myfirst->base_def.m_value);
          operator delete(m_value);
          Myfirst->base_def.m_value = 0LL;
        }
        bond::Metadata::~Metadata(&Myfirst->metadata);
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = &v6[v9];
  this->_Myfirst = v6;
}
