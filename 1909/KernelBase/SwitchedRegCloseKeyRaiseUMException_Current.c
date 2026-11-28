/*
 * XREFs of SwitchedRegCloseKeyRaiseUMException_Current @ 0x18006E0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SwitchedRegCloseKeyRaiseUMException_Current()
{
  NTSTATUS v0; // eax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026AE68 != 1 )
  {
    ProcessInformation = 1;
    v0 = NtSetInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessRaiseUMExceptionOnInvalidHandleClose,
           &ProcessInformation,
           4u);
    v1 = dword_18026AE68;
    if ( !v0 )
      v1 = 1;
    dword_18026AE68 = v1;
  }
}
