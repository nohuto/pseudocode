/*
 * XREFs of ?SetCascade@CISFBand@@UEAAJH@Z @ 0x1805084F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::SetCascade(CISFBand *this, int a2)
{
  *((_DWORD *)this + 6) &= ~1u;
  *((_DWORD *)this + 6) |= a2 != 0;
  return 0LL;
}
