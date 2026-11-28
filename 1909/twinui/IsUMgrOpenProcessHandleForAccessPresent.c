/*
 * XREFs of IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B3B3C
 * Callers:
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159164 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159304 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x180217124 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B8FC0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrOpenProcessHandleForAccessPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1805CF9E8 == 1 )
    return 1;
  if ( dword_1805CF9E8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_1805CF9E8 = 2 - (v1 != 0);
  return result;
}
