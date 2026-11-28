/*
 * XREFs of GetSystemPreferredUILanguages @ 0x180071710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetSystemPreferredUILanguages(
        DWORD dwFlags,
        PULONG pulNumLanguages,
        PZZWSTR pwszLanguagesBuffer,
        PULONG pcchLanguagesBuffer)
{
  int SystemPreferredUILanguages; // eax
  ULONG v6; // eax

  if ( (dwFlags & 0xFFFFFBF3) != 0 )
  {
    SystemPreferredUILanguages = -1073741811;
  }
  else
  {
    SystemPreferredUILanguages = RtlGetSystemPreferredUILanguages(
                                   dwFlags,
                                   0LL,
                                   pulNumLanguages,
                                   pwszLanguagesBuffer,
                                   pcchLanguagesBuffer);
    if ( SystemPreferredUILanguages >= 0 )
      return 1;
  }
  v6 = RtlNtStatusToDosError(SystemPreferredUILanguages);
  RtlSetLastWin32Error(v6);
  return 0;
}
