/*
 * XREFs of ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18000D8E0
 * Callers:
 *     bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180002EC0 (bond--_dynamic_initializer_for__g_premadeSchemas__.c)
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18000D5A4 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18001D1A8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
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
  v2 = (unsigned int *)&unk_1803E6618;
  do
  {
    *v2 = v1;
    if ( v1 == 10 )
      std::vector<bond::StructDef>::resize(qword_1803E68D0);
    ++v1;
    v2 += 18;
  }
  while ( v1 <= 0x7F );
  return &bond::g_premadeSchemas;
}
