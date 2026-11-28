/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008AA8C
 * Callers:
 *     QuirkIsEnabled @ 0x180065560 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x1800690F0 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18007E020 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x1800BE7C0 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800BE810 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800BE860 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800BE8A0 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForProcess @ 0x1800BE910 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008C080 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18026BA50 == 1 )
    return 1;
  if ( dword_18026BA50 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18026BA50 = 2 - (v1 != 0);
  return result;
}
