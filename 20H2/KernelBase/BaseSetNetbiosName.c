/*
 * XREFs of BaseSetNetbiosName @ 0x18012EAE0
 * Callers:
 *     SetComputerNameEx2W @ 0x18012B5D0 (SetComputerNameEx2W.c)
 *     BaseSetDnsName @ 0x18012E778 (BaseSetDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     BaseSetNameInReg @ 0x18012E97C (BaseSetNameInReg.c)
 *     BaseValidateNetbiosName @ 0x18012EE70 (BaseValidateNetbiosName.c)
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
