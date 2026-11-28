/*
 * XREFs of ?SetNoText@CISFBand@@UEAAJH@Z @ 0x180532540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetNoText(CISFBand *this, int a2)
{
  *((_DWORD *)this - 4) &= ~1u;
  *((_DWORD *)this - 4) |= a2 != 0;
  return 0LL;
}
