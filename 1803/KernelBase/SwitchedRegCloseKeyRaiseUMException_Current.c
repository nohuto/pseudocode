/*
 * XREFs of SwitchedRegCloseKeyRaiseUMException_Current @ 0x180032450
 * Callers:
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 * Callees:
 *     <none>
 */

void SwitchedRegCloseKeyRaiseUMException_Current()
{
  NTSTATUS v0; // eax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023D0E8 != 1 )
  {
    ProcessInformation = 1;
    v0 = NtSetInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessRaiseUMExceptionOnInvalidHandleClose,
           &ProcessInformation,
           4u);
    v1 = dword_18023D0E8;
    if ( !v0 )
      v1 = 1;
    dword_18023D0E8 = v1;
  }
}
