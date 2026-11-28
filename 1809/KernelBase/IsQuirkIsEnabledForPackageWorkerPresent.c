/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x180089CCC
 * Callers:
 *     QuirkIsEnabled @ 0x1800639C0 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x1800666C0 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x18007F420 (QuirkIsEnabledForPackage.c)
 *     QuirkGetData @ 0x1800BFC10 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800BFC60 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800BFCB0 (QuirkIsEnabled2.c)
 *     QuirkIsEnabledForPackage2 @ 0x1800BFCF0 (QuirkIsEnabledForPackage2.c)
 *     QuirkIsEnabledForProcess @ 0x1800BFD60 (QuirkIsEnabledForProcess.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18008B1C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180266CD0 == 1 )
    return 1;
  if ( dword_180266CD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180266CD0 = 2 - (v1 != 0);
  return result;
}
