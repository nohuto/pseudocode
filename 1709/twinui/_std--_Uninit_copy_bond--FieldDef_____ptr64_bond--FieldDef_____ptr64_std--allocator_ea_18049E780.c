/*
 * XREFs of _std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::catch$5 @ 0x18049E780
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180087B80 (--1Metadata@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180160E44 (--1TypeDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_bond::FieldDef_____ptr64_bond::FieldDef_____ptr64_std::allocator_bond::FieldDef____::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); *(_QWORD *)(a2 + 104) = i )
  {
    bond::TypeDef::~TypeDef((bond::TypeDef *)(i + 192));
    bond::Metadata::~Metadata((bond::Metadata *)i);
    i += 240LL;
  }
  throw;
}
