/*
 * XREFs of ?Api_GetEpochU64@UtcManaged@Diagnostics@Microsoft@@CA_KXZ @ 0x1800F8160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 Microsoft::Diagnostics::UtcManaged::Api_GetEpochU64(void)
{
  _STARTUPINFOW StartupInfo; // [rsp+20h] [rbp-78h] BYREF

  GetStartupInfoW(&StartupInfo);
  return *((_QWORD *)StartupInfo.lpReserved2 + 4);
}
