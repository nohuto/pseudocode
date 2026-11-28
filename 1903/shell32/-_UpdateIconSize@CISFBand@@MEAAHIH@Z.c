/*
 * XREFs of ?_UpdateIconSize@CISFBand@@MEAAHIH@Z @ 0x18050A290
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180517E10 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 */

__int64 __fastcall CISFBand::_UpdateIconSize(CISFBand *this, unsigned int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = *((_DWORD *)this + 92);
  *((_DWORD *)this + 92) = v3 ^ (v3 ^ (a2 << 27)) & 0x18000000;
  return (((v3 >> 27) & 3) != a2) | (unsigned int)CSFToolbar::_UpdateIconSize(this, a2, a3);
}
