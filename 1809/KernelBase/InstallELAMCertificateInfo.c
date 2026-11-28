/*
 * XREFs of InstallELAMCertificateInfo @ 0x180009010
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall InstallELAMCertificateInfo(HANDLE ELAMFile)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  HANDLE SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  SystemInformation = ELAMFile;
  v1 = NtSetSystemInformation(SystemElamCertificateInformation, &SystemInformation, 8u);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v1);
  return v2;
}
