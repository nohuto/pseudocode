/*
 * XREFs of IsOpenStateExplicitPresent @ 0x18000D0D8
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x180198674 (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18000C650 (ApiSetQueryApiSetPresence_0.c)
 */

char IsOpenStateExplicitPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802D44BC == 1 )
    return 1;
  if ( dword_1802D44BC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"HJ", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1802D44BC = 2 - (v1 != 0);
  return result;
}
