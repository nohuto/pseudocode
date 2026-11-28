/*
 * XREFs of ??1TypeDef@bond@@QEAA@XZ @ 0x18021AE3C
 * Callers:
 *     _std::_Uninit_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::catch$13 @ 0x18025B429 (_std--_Uninit_copy_bond--FieldDef___bond--FieldDef___std--allocator_bond--FieldDef____--_1_--cat.c)
 * Callees:
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x18021B68C (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::TypeDef::~TypeDef(bond::TypeDef *this)
{
  if ( *((_QWORD *)this + 4) )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((char *)this + 24, (char *)this + 24);
    *((_QWORD *)this + 4) = 0LL;
  }
  if ( *((_QWORD *)this + 2) )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((char *)this + 8, (char *)this + 8);
    *((_QWORD *)this + 2) = 0LL;
  }
}
