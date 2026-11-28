/*
 * XREFs of ?_DefaultInsertIndex@CSFToolbar@@MEAAHXZ @ 0x18049B730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSFToolbar::_DefaultInsertIndex(CSFToolbar *this)
{
  return (*((_DWORD *)this + 92) & 0x800000) == 0 ? 0x7FFFFFFF : 0;
}
