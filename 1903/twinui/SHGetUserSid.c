/*
 * XREFs of SHGetUserSid @ 0x180064774
 * Callers:
 *     ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z @ 0x180064640 (-IsBackgroundAccessAllowed@CApplicationPreLaunch@@AEAAXPEBGPEAK@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026BD04 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802DB1B0 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x180307EB4 (_lambda_9c85adc061c45491cb78628bd4873c9d_--operator().c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180335BE8 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180400648 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180438EB4 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x180452A70 (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800647E0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall SHGetUserSid(_TOKEN_USER *ppszSid, wchar_t **hUser, int a3)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  _TOKEN_USER *v6; // rdi
  _TOKEN_USER *pUser; // [rsp+30h] [rbp+8h] BYREF

  pUser = ppszSid;
  *hUser = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(ppszSid, (_TOKEN_INFORMATION_CLASS)hUser, a3, &pUser);
  if ( Error >= 0 )
  {
    v5 = hUser;
    v6 = pUser;
    if ( !ConvertSidToStringSidW(pUser->User.Sid, v5) )
      Error = ResultFromKnownLastError();
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
