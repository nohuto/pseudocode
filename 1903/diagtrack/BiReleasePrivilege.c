/*
 * XREFs of BiReleasePrivilege @ 0x180289028
 * Callers:
 *     SiGetEspFromFirmware @ 0x18028848C (SiGetEspFromFirmware.c)
 * Callees:
 *     BiAdjustPrivilege @ 0x180288EC8 (BiAdjustPrivilege.c)
 */

NTSTATUS __fastcall BiReleasePrivilege(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 4) )
    result = BiAdjustPrivilege(*(_DWORD *)a1, 0, (bool *)&ThreadInformation);
  if ( !*(_BYTE *)(a1 + 5) )
  {
    ThreadInformation = 0LL;
    return NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  return result;
}
