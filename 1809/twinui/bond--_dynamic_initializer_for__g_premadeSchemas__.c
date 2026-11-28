/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x1800056F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x18005C6EC (--0PremadeSchemas@bond@@QEAA@XZ.c)
 */

int __fastcall bond::_dynamic_initializer_for__g_premadeSchemas__(bond::PremadeSchemas *a1)
{
  bond::PremadeSchemas::PremadeSchemas(a1);
  return atexit((void (__cdecl *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
