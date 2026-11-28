/*
 * XREFs of ??1SchemaDef@bond@@QEAA@XZ @ 0x180217050
 * Callers:
 *     <none>
 * Callees:
 *     ?destroy@?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detail@2@@Z @ 0x1802176FC (-destroy@-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@AEAAXAEAUno_allocator@detai.c)
 *     ??$destroy@UStructDef@bond@@@?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUStructDef@bond@@@Z @ 0x180217CA8 (--$destroy@UStructDef@bond@@@-$_Wrap_alloc@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAXPEAUSt.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::SchemaDef::~SchemaDef(bond::SchemaDef *this)
{
  char *v2; // rdi
  char *v3; // rsi

  if ( *((_QWORD *)this + 7) )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((char *)this + 48, (char *)this + 48);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::destroy((char *)this + 32, (char *)this + 32);
    *((_QWORD *)this + 5) = 0LL;
  }
  v2 = *(char **)this;
  if ( *(_QWORD *)this )
  {
    v3 = (char *)*((_QWORD *)this + 1);
    if ( v2 != v3 )
    {
      do
      {
        std::_Wrap_alloc<std::allocator<bond::StructDef>>::destroy<bond::StructDef>(this, v2);
        v2 += 224;
      }
      while ( v2 != v3 );
      v2 = *(char **)this;
    }
    operator delete(v2);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
}
