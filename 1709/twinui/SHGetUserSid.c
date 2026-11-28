/*
 * XREFs of SHGetUserSid @ 0x180475B88
 * Callers:
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180279A44 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802E5320 (-RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     _lambda_9c85adc061c45491cb78628bd4873c9d_::operator() @ 0x18033D75C (_lambda_9c85adc061c45491cb78628bd4873c9d_--operator().c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180369228 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804973CC (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z @ 0x1804AD88C (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180475A0C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(_TOKEN_USER *ppszSid, wchar_t **hUser, unsigned int a3)
{
  HRESULT Error; // ebx
  LPWSTR *v5; // rdx
  _TOKEN_USER *v6; // rdi
  _TOKEN_USER *pUser; // [rsp+30h] [rbp+8h] BYREF

  pUser = ppszSid;
  *hUser = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(ppszSid, (int)hUser, a3, &pUser);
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
