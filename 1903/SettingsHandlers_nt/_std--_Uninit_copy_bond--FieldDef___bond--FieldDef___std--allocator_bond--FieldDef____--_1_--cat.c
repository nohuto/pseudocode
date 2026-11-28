/*
 * XREFs of _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch$3 @ 0x180223230
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x1800144C4 (--1Metadata@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180223638 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 96); i += 30 )
  {
    bond::TypeDef::~TypeDef((bond::TypeDef *)(i + 24));
    bond::Metadata::~Metadata(i);
  }
  throw;
}
