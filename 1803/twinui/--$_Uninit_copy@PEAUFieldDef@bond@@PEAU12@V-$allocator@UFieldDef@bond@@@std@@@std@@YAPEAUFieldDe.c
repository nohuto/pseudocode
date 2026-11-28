/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803DEA38
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1803DEEB0 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x1803DED0C (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x1803DEDF4 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bond::TypeDef **__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        struct bond::Metadata *a1,
        struct bond::Metadata *a2,
        bond::TypeDef **a3)
{
  bond::TypeDef **v3; // rbx
  bond::TypeDef *v7; // rdi
  bond::TypeDef *v8; // rdi
  bond::TypeDef **i; // rbx
  bond::TypeDef **v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      bond::Metadata::Metadata((bond::Metadata *)v3, a1);
      *((_WORD *)v3 + 92) = *((_WORD *)a1 + 92);
      bond::TypeDef::TypeDef((bond::TypeDef *)(v3 + 24), (struct bond::Metadata *)((char *)a1 + 192));
      v3 += 30;
      v10 = v3;
      a1 = (struct bond::Metadata *)((char *)a1 + 240);
    }
  }
  catch ( ... )
  {
    for ( i = a3 + 26; i - 26 != v10; i += 30 )
    {
      v7 = i[2];
      if ( v7 )
      {
        bond::TypeDef::~TypeDef(i[2]);
        operator delete(v7);
        i[2] = 0LL;
      }
      v8 = *i;
      if ( *i )
      {
        bond::TypeDef::~TypeDef(*i);
        operator delete(v8);
        *i = 0LL;
      }
      bond::Metadata::~Metadata((void **)i - 26);
    }
    throw;
  }
  return v3;
}
