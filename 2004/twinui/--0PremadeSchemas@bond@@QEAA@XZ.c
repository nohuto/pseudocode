/*
 * XREFs of ??0PremadeSchemas@bond@@QEAA@XZ @ 0x1800657E4
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800059E0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x180065A6C (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B8470 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall bond::PremadeSchemas::PremadeSchemas(bond::PremadeSchemas *this)
{
  unsigned int v1; // ebx
  unsigned int *v2; // rdi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::SchemaDef,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
  v1 = 0;
  v2 = (unsigned int *)&unk_18059AEC8;
  do
  {
    *v2 = v1;
    if ( v1 == 10 )
      std::vector<bond::StructDef>::resize(&unk_18059B180);
    ++v1;
    v2 += 18;
  }
  while ( v1 <= 0x7F );
  return &bond::g_premadeSchemas;
}
