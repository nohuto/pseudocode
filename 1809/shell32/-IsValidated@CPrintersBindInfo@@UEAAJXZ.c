/*
 * XREFs of ?IsValidated@CPrintersBindInfo@@UEAAJXZ @ 0x18001ED30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPrintersBindInfo::IsValidated(CPrintersBindInfo *this)
{
  return *((_DWORD *)this + 4) == 0;
}
