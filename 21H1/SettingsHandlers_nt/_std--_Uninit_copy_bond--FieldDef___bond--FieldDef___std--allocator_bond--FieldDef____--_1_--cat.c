/*
 * XREFs of _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch$13 @ 0x1802571A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Metadata@bond@@QEAA@XZ @ 0x180216D84 (--1Metadata@bond@@QEAA@XZ.c)
 *     ??1TypeDef@bond@@QEAA@XZ @ 0x180216EAC (--1TypeDef@bond@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch_13(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  bond::TypeDef **v4; // rbx
  bond::TypeDef *v5; // rdi
  bond::TypeDef *v6; // rdi

  v3 = *(_QWORD *)(a2 + 152);
  if ( v3 != *(_QWORD *)(a2 + 144) )
  {
    v4 = (bond::TypeDef **)(v3 + 208);
    do
    {
      v5 = v4[2];
      if ( v5 )
      {
        bond::TypeDef::~TypeDef(v4[2]);
        operator delete(v5);
        v4[2] = 0LL;
      }
      v6 = *v4;
      if ( *v4 )
      {
        bond::TypeDef::~TypeDef(*v4);
        operator delete(v6);
        *v4 = 0LL;
      }
      bond::Metadata::~Metadata((void **)v4 - 26);
      v4 += 30;
    }
    while ( v4 - 26 != *(bond::TypeDef ***)(a2 + 144) );
  }
  throw;
}
