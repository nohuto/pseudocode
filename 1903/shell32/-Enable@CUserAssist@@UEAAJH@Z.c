/*
 * XREFs of ?Enable@CUserAssist@@UEAAJH@Z @ 0x1804C5C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUserAssist::Enable(CUserAssist *this, int a2)
{
  g_fNoUA = a2 == 0;
  return 0LL;
}
