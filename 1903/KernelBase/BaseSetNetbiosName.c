/*
 * XREFs of BaseSetNetbiosName @ 0x180101C70
 * Callers:
 *     SetComputerNameEx2W @ 0x1800FE970 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x180101940 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x180101B64 (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x180101FF8 (BaseValidateNetbiosName.c)
 */

__int64 __fastcall BaseSetNetbiosName(wchar_t *Data)
{
  int v3; // eax

  if ( !(unsigned int)BaseValidateNetbiosName(Data) )
    return 0LL;
  v3 = BaseSetNameInReg(
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         Data);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
    return 0LL;
  }
  return 1LL;
}
