/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800088F0
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$vector@UStructDef@bond@@V?$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z @ 0x18021B090 (-resize@-$vector@UStructDef@bond@@V-$allocator@UStructDef@bond@@@std@@@std@@QEAAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18023D314 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
int bond::_dynamic_initializer_for__g_premadeSchemas__()
{
  unsigned int v0; // ebx
  unsigned int *v1; // rdi

  `eh vector constructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::SchemaDef,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
  v0 = 0;
  v1 = (unsigned int *)&unk_1803A0B28;
  do
  {
    *v1 = v0;
    if ( v0 == 10 )
      std::vector<bond::StructDef>::resize(&unk_1803A0DE0);
    ++v0;
    v1 += 18;
  }
  while ( v0 <= 0x7F );
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
