/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180035F5C
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x180035E80 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CD738 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x180063D20 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall GetCurrentUserSidString(wchar_t **userSid)
{
  int CurrentUserSid; // ebx
  void *sid; // [rsp+30h] [rbp+8h] BYREF

  *userSid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(sid, userSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree(sid);
  }
  return (unsigned int)CurrentUserSid;
}
