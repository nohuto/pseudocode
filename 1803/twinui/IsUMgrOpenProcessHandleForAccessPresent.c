/*
 * XREFs of IsUMgrOpenProcessHandleForAccessPresent @ 0x18005A57C
 * Callers:
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x1800E2BE8 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x1800E2D68 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x1801A18A4 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18005ED60 (ApiSetQueryApiSetPresence_0.c)
 */

char IsUMgrOpenProcessHandleForAccessPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180555518 == 1 )
    return 1;
  if ( dword_180555518 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"BD", &v1) < 0 )
    return 0;
  result = v1;
  dword_180555518 = 2 - (v1 != 0);
  return result;
}
