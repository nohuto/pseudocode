/*
 * XREFs of ??0PremadeSchemas@bond@@QEAA@XZ @ 0x1800605B4
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180005820 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180060838 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::PremadeSchemas::PremadeSchemas(bond::PremadeSchemas *this)
{
  unsigned __int64 v1; // rdx
  unsigned int v2; // ebx
  bond::TypeDef *p_root; // rdi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (__fastcall *)(void *))bond::SchemaDef::SchemaDef,
    (void (__fastcall *)(void *))bond::SchemaDef::~SchemaDef);
  v2 = 0;
  p_root = &bond::g_premadeSchemas.value[0].root;
  do
  {
    p_root->id = v2;
    if ( v2 == 10 )
      std::vector<bond::StructDef>::resize(&bond::g_premadeSchemas.value[10].structs, v1);
    ++v2;
    p_root = (bond::TypeDef *)((char *)p_root + 72);
  }
  while ( v2 <= 0x7F );
}
