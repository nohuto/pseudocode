/*
 * XREFs of ??1PremadeSchemas@bond@@QEAA@XZ @ 0x18000DF54
 * Callers:
 *     bond::_dynamic_atexit_destructor_for__g_premadeSchemas__ @ 0x1800DED20 (bond--_dynamic_atexit_destructor_for__g_premadeSchemas__.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800AE5C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall bond::PremadeSchemas::~PremadeSchemas(bond::PremadeSchemas *this)
{
  `eh vector destructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (__fastcall *)(void *))bond::SchemaDef::~SchemaDef);
}
