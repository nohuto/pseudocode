/*
 * XREFs of ??$_Uninit_copy@PEAUFieldDef@bond@@PEAU12@V?$allocator@UFieldDef@bond@@@std@@@std@@YAPEAUFieldDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UFieldDef@bond@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802241C4
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18022471C (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@AEBU01@@Z @ 0x180224488 (--0Metadata@bond@@QEAA@AEBU01@@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180224574 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall std::_Uninit_copy<bond::FieldDef *,bond::FieldDef *,std::allocator<bond::FieldDef>>(
        struct bond::Metadata *a1,
        struct bond::Metadata *a2,
        void **a3)
{
  void **v3; // rbx
  void **result; // rax
  void **i; // rbx
  void **v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      bond::Metadata::Metadata((bond::Metadata *)v3, a1);
      *((_WORD *)v3 + 92) = *((_WORD *)a1 + 92);
      bond::TypeDef::TypeDef((bond::TypeDef *)(v3 + 24), (struct bond::Metadata *)((char *)a1 + 192));
      v3 += 30;
      v8 = v3;
      a1 = (struct bond::Metadata *)((char *)a1 + 240);
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 30 )
    {
      bond::TypeDef::~TypeDef((bond::TypeDef *)(i + 24));
      bond::Metadata::~Metadata(i);
    }
    throw;
  }
  return result;
}
