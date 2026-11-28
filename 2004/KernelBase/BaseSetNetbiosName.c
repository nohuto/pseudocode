/*
 * XREFs of BaseSetNetbiosName @ 0x18010C580
 * Callers:
 *     SetComputerNameEx2W @ 0x1801090A0 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x18010C218 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18010C41C (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x18010C910 (BaseValidateNetbiosName.c)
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
