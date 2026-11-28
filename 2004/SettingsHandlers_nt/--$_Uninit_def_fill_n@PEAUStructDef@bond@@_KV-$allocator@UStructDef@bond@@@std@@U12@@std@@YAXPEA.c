/*
 * XREFs of ??$_Uninit_def_fill_n@PEAUStructDef@bond@@_KV?$allocator@UStructDef@bond@@@std@@U12@@std@@YAXPEAUStructDef@bond@@_KAEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180219140
 * Callers:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180218940 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@XZ @ 0x1802183E8 (--0Metadata@bond@@QEAA@XZ.c)
 */

bond::Metadata *__fastcall std::_Uninit_def_fill_n<bond::StructDef *,unsigned __int64,std::allocator<bond::StructDef>,bond::StructDef>(
        bond::Metadata *this,
        __int64 a2,
        __int64 a3)
{
  bond::Metadata *result; // rax
  __int64 v4; // rdi
  bond::Metadata *v5; // rbx
  __int64 v6; // rcx
  bond::Metadata *i; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  bond::Metadata *v9; // [rsp+40h] [rbp+8h]

  result = (bond::Metadata *)&retaddr;
  v4 = a2;
  v5 = this;
  while ( v4 )
  {
    try
    {
      result = bond::Metadata::Metadata(v5, a2, a3);
      *((_QWORD *)v5 + 24) = 0LL;
      *((_QWORD *)v5 + 25) = 0LL;
      *((_QWORD *)v5 + 26) = 0LL;
      *((_QWORD *)v5 + 27) = 0LL;
      --v4;
      v5 = (bond::Metadata *)((char *)v5 + 224);
      v9 = v5;
    }
    catch ( ... )
    {
      for ( i = this; i != v9; i = (bond::Metadata *)((char *)i + 224) )
        std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(v6, i);
      throw;
    }
  }
  return result;
}
