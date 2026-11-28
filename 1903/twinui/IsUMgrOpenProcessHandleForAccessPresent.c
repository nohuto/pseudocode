/*
 * XREFs of IsUMgrOpenProcessHandleForAccessPresent @ 0x1800B1C9C
 * Callers:
 *     ?GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z @ 0x180159A74 (-GetCallingProcessHandle@UserAwareCallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z @ 0x180159C14 (-GetCallingProcessUserContext@UserAwareCallerIdentity@@YAJPEA_K@Z.c)
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z @ 0x180213284 (-GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B7120 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsUMgrOpenProcessHandleForAccessPresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_session_usermgr_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_session_usermgr_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_session_usermgr_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_session_usermgr_l1_1_0 = 2 - (Present != 0);
  return result;
}
