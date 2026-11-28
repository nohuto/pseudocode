/*
 * XREFs of ??1PremadeSchemas@bond@@QEAA@XZ @ 0x1800406C8
 * Callers:
 *     bond::_dynamic_atexit_destructor_for__g_premadeSchemas__ @ 0x180078180 (bond--_dynamic_atexit_destructor_for__g_premadeSchemas__.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180057D2C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall bond::PremadeSchemas::~PremadeSchemas(bond::PremadeSchemas *this)
{
  `eh vector destructor iterator'(
    &bond::g_premadeSchemas,
    0x48uLL,
    0x80uLL,
    (void (*)(void *))bond::SchemaDef::~SchemaDef);
}
