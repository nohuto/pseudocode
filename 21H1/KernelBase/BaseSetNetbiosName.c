/*
 * XREFs of BaseSetNetbiosName @ 0x18010C550
 * Callers:
 *     SetComputerNameEx2W @ 0x180109070 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x18010C1E8 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18010C3EC (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x18010C8E0 (BaseValidateNetbiosName.c)
 */

__int64 __fastcall BaseSetNetbiosName(wchar_t *a1)
{
  int v3; // eax

  if ( !(unsigned int)BaseValidateNetbiosName(a1) )
    return 0LL;
  v3 = BaseSetNameInReg(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         a1);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0LL;
  }
  return 1LL;
}
