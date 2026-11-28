/*
 * XREFs of IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800965E4
 * Callers:
 *     QuirkIsEnabled @ 0x18006D290 (QuirkIsEnabled.c)
 *     QuirkIsEnabled3 @ 0x18006E250 (QuirkIsEnabled3.c)
 *     QuirkIsEnabledForPackage @ 0x180084650 (QuirkIsEnabledForPackage.c)
 *     QuirkIsEnabledForProcess @ 0x180087B50 (QuirkIsEnabledForProcess.c)
 *     QuirkIsEnabledForPackage2 @ 0x18008E8B0 (QuirkIsEnabledForPackage2.c)
 *     QuirkGetData @ 0x1800E8250 (QuirkGetData.c)
 *     QuirkGetData2 @ 0x1800E82A0 (QuirkGetData2.c)
 *     QuirkIsEnabled2 @ 0x1800E82F0 (QuirkIsEnabled2.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180097D80 (ApiSetQueryApiSetPresence_0.c)
 */

char IsQuirkIsEnabledForPackageWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AD0 == 1 )
    return 1;
  if ( dword_1802B7AD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AD0 = 2 - (v1 != 0);
  return result;
}
