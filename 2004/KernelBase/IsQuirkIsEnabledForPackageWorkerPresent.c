/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008F774
 * Callers:
 *     QuirkIsEnabled @ 0x180067B90 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x180068810 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18007CE60 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForProcess @ 0x180080420 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800878D0 (QuirkIsEnabledForPackage2.c)
 *     QuirkGetData @ 0x1800C5FF0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800C6040 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800C6090 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180090E10 (ApiSetQueryApiSetPresence_0.c)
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
