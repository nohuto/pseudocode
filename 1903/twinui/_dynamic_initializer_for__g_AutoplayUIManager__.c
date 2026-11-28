/*
 * XREFs of _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x1800044D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayUIManager@@QEAA@XZ @ 0x18004611C (--0CAutoplayUIManager@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__g_AutoplayUIManager__(CAutoplayUIManager *a1)
{
  CAutoplayUIManager::CAutoplayUIManager(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__g_AutoplayUIManager__);
}
