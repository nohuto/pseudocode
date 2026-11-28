/*
 * XREFs of ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18005F770
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18005F284 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CC228 (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18003FA68 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

__int64 __fastcall GetCurrentUserSidString(LPWSTR *StringSid)
{
  signed int CurrentUserSid; // ebx
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  *StringSid = 0LL;
  CurrentUserSid = GetCurrentUserSid(&Sid);
  if ( CurrentUserSid >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, StringSid) )
      CurrentUserSid = 0;
    else
      CurrentUserSid = ResultFromKnownLastError();
    LocalFree(Sid);
  }
  return (unsigned int)CurrentUserSid;
}
