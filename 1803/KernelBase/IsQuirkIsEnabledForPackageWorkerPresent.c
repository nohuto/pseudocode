/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x18007B89C
 * Callers:
 *     QuirkIsEnabled @ 0x18005A430 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x18005D950 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180070D00 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x1800A8B50 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800A8B90 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800A8BD0 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800A8C10 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForProcess @ 0x1800A8C80 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007CB00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18023DCB0 == 1 )
    return 1;
  if ( dword_18023DCB0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_18023DCB0 = 2 - (v1 != 0);
  return result;
}
