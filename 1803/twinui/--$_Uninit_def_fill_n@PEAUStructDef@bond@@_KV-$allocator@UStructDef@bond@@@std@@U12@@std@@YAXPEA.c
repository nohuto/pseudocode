/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180040A5C
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180040938 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x180024B10 (--0Metadata@bond@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bond::Metadata *__fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::Metadata *this,
        __int64 a2)
{
  bond::Metadata *result; // rax
  bond::Metadata *v4; // rbx
  bond::TypeDef *v5; // rsi
  bond::TypeDef **i; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  bond::Metadata *v8; // [rsp+50h] [rbp+8h]

  result = (bond::Metadata *)&retaddr;
  v8 = this;
  v4 = this;
  try
  {
    while ( a2 )
    {
      result = bond::Metadata::Metadata(v4);
      *((_QWORD *)v4 + 24) = 0LL;
      *((_QWORD *)v4 + 25) = 0LL;
      *((_QWORD *)v4 + 26) = 0LL;
      *((_QWORD *)v4 + 27) = 0LL;
      --a2;
      v4 = (bond::Metadata *)((char *)v4 + 224);
      v8 = v4;
    }
  }
  catch ( ... )
  {
    for ( i = (bond::TypeDef **)((char *)this + 192); i - 24 != (bond::TypeDef **)v8; i += 28 )
    {
      std::vector<bond::FieldDef>::_Tidy(i + 1);
      v5 = *i;
      if ( *i )
      {
        bond::TypeDef::~TypeDef(*i);
        operator delete(v5);
        *i = 0LL;
      }
      bond::Metadata::~Metadata((void **)i - 24);
    }
    throw;
  }
  return result;
}
