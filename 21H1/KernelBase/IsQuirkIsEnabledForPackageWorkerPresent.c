/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008F184
 * Callers:
 *     QuirkIsEnabled @ 0x1800675D0 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x180068250 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18007C860 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForProcess @ 0x18007FE30 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800872E0 (QuirkIsEnabledForPackage2.c)
 *     QuirkGetData @ 0x1800C5FD0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800C6020 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800C6070 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090820 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18028BA90 == 1 )
    return 1;
  if ( dword_18028BA90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18028BA90 = 2 - (v1 != 0);
  return result;
}
