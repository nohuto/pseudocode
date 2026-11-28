/*
 * XREFs of bond::_dynamic_initializer_for__g_premadeSchemas__ @ 0x180005820
 * Callers:
 *     <none>
 * Callees:
 *     ??0PremadeSchemas@bond@@QEAA@XZ @ 0x1800605B4 (--0PremadeSchemas@bond@@QEAA@XZ.c)
 */

int __fastcall bond::_dynamic_initializer_for__g_premadeSchemas__(bond::PremadeSchemas *a1)
{
  bond::PremadeSchemas::PremadeSchemas(a1);
  return atexit((void (__fastcall *)())bond::_dynamic_atexit_destructor_for__g_premadeSchemas__);
}
