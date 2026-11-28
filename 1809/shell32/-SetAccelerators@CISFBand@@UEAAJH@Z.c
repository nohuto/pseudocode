/*
 * XREFs of ?SetAccelerators@CISFBand@@UEAAJH@Z @ 0x180506A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetAccelerators(CISFBand *this, int a2)
{
  *((_DWORD *)this - 4) &= ~0x80u;
  *((_DWORD *)this - 4) |= a2 != 0 ? 0x80 : 0;
  return 0LL;
}
