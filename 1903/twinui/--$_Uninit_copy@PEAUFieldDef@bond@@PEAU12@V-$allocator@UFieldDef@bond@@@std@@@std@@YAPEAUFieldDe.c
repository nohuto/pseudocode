/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804460C8
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180446544 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1804462E0 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1804463CC (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::FieldDef *__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        bond::FieldDef *_First,
        bond::FieldDef *_Last,
        bond::FieldDef *_Dest,
        std::_Wrap_alloc<std::allocator<bond::FieldDef> > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  bond::FieldDef *v5; // rbx
  bond::FieldDef *result; // rax
  bond::TypeDef **i; // rbx
  bond::TypeDef *v10; // rdi
  bond::TypeDef *v11; // rdi
  bond::FieldDef *v12; // [rsp+60h] [rbp+18h]

  v12 = _Dest;
  v5 = _Dest;
  try
  {
    while ( _First != _Last )
    {
      bond::Metadata::Metadata(&v5->metadata, &_First->metadata);
      v5->id = _First->id;
      bond::TypeDef::TypeDef(&v5->type, &_First->type);
      v12 = ++v5;
      ++_First;
    }
    result = v5;
  }
  catch ( ... )
  {
    for ( i = &_Dest->type.element.m_value; i - 26 != (bond::TypeDef **)v12; i += 30 )
    {
      v10 = i[2];
      if ( v10 )
      {
        bond::TypeDef::~TypeDef(i[2]);
        operator delete(v10);
        i[2] = 0LL;
      }
      v11 = *i;
      if ( *i )
      {
        bond::TypeDef::~TypeDef(*i);
        operator delete(v11);
        *i = 0LL;
      }
      bond::Metadata::~Metadata((bond::Metadata *)(i - 26));
    }
    throw;
  }
  return result;
}
