/*
 * XREFs of ?GetCookie@ContractRegisterInfo@@UEAAKXZ @ 0x1800A09A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContractRegisterInfo::GetCookie(ContractRegisterInfo *this)
{
  return *((unsigned int *)this + 16);
}
